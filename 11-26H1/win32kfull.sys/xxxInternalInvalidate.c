/*
 * XREFs of xxxInternalInvalidate
 * Callers:
 *     ?DxLddmSharedPrimaryUnLockNotification@@YAJU_LUID@@I@Z
 *     ?InvalidateWEFCOMPOSITEDWindow@@YAHPEAUtagWND@@PEBUtagRECT@@@Z
 *     ?SPISetIconMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagICONMETRICSW@@H@Z
 *     ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 *     ?xxxSetAndDrawMinMetrics@@YAHPEAU_UNICODE_STRING@@PEAUtagMINIMIZEDMETRICS@@@Z
 *     ?xxxSetAndDrawNCMetrics@@YAHPEAU_UNICODE_STRING@@HPEAUtagNONCLIENTMETRICSW@@@Z
 *     ?zzzBltValidBits@@YA?AW4BltBitsResult@@PEAUtagSMWP@@@Z
 *     ?zzzChangeStates@@YAJPEAUtagWND@@PEAUtagSMWP@@@Z
 *     ComposeWindow
 *     NtUserLockWindowUpdate
 *     SetRedirectedWindow
 *     UpdateWindowMonitor
 *     xxxCompositedPaint
 *     xxxInvalidateRect
 *     xxxRedrawWindow
 *     xxxScrollWindowEx
 *     xxxSystemParametersInfoWorker
 *     zzzUpdateWindowsAfterModeChange
 * Callees:
 *     ?InternalInvalidate2@@YAHPEAUtagWND@@PEAUHRGN__@@1PEAUtagRECT@@K@Z
 *     ?xxxInternalUpdateWindow@@YAXPEAUtagWND@@K@Z
 *     __security_check_cookie
 *     CalcWindowRgn
 *     PhysicalToLogicalInPlaceRect
 *     xxxDoSyncPaint
 */

void __fastcall xxxInternalInvalidate(struct tagWND *a1, HRGN a2, unsigned int a3)
{
  unsigned int v3; // esi
  unsigned int v4; // ebx
  struct tagWND *v5; // rdi
  struct tagWND *i; // r14
  __int64 v7; // r12
  __int64 v8; // r8
  struct tagRECT v9; // xmm0
  HRGN v10; // r13
  HRGN v11; // r8
  struct tagWND *v12; // r15
  __int64 v13; // r8
  __int64 v14; // rdx
  LONG left; // ecx
  LONG right; // eax
  LONG top; // ecx
  LONG bottom; // eax
  HRGN RectRgnIndirect; // rax
  __int64 v20; // [rsp+30h] [rbp-50h]
  __int128 v21; // [rsp+38h] [rbp-48h] BYREF
  HRGN v22; // [rsp+48h] [rbp-38h]
  struct tagWND *v23; // [rsp+50h] [rbp-30h]
  struct tagRECT v24; // [rsp+60h] [rbp-20h] BYREF

  v3 = 0;
  v22 = a2;
  v23 = 0LL;
  v4 = a3;
  v5 = a1;
  i = 0LL;
  v7 = 0LL;
  if ( (a3 & 1) != 0 )
  {
    for ( i = a1; i; i = (struct tagWND *)*((_QWORD *)i + 13) )
    {
      if ( (*(_BYTE *)(*((_QWORD *)i + 5) + 27LL) & 2) != 0 )
      {
        break;
      }
    }
    if ( i )
    {
      if ( a2 == (HRGN)1 )
      {
        RectRgnIndirect = (HRGN)GreCreateRectRgnIndirect(*((_QWORD *)a1 + 5) + 88LL);
        v7 = (__int64)RectRgnIndirect;
        if ( RectRgnIndirect )
        {
          a2 = RectRgnIndirect;
          v22 = RectRgnIndirect;
        }
        else
        {
          a2 = v22;
        }
      }
      v23 = v5;
      v4 |= 0x80u;
      v5 = i;
    }
  }
  v8 = *((_QWORD *)v5 + 5);
  LOBYTE(a1) = ((v4 & 1) != 0) & (*(_BYTE *)(v8 + 26) >> 3);
  if ( (_BYTE)a1 )
  {
    *((_DWORD *)v5 + 95) |= 0x4000u;
  }
  if ( (v4 & 0x400) != 0 )
  {
    v9 = *(struct tagRECT *)(v8 + 88);
  }
  else
  {
    v9 = *(struct tagRECT *)(v8 + 104);
  }
  v24 = v9;
  if ( (v4 & 9) != 0 )
  {
    v10 = a2;
    if ( a2 == (HRGN)1 )
    {
      v10 = *(HRGN *)(W32GetUserSessionState(a1, 1LL) + 64488);
      CalcWindowRgn((__int64)v5, (__int64)v10, (v4 & 0x400) == 0);
    }
    v11 = v10;
    if ( (v4 & 1) != 0 )
    {
      v12 = v5;
      v13 = (__int64)v5;
      if ( (*(_BYTE *)(*((_QWORD *)v5 + 5) + 27LL) & 0x20) == 0 )
      {
        while ( 1 )
        {
          v12 = (struct tagWND *)*((_QWORD *)v12 + 13);
          if ( !v12 )
          {
            break;
          }
          v14 = *((_QWORD *)v12 + 5);
          if ( (*(_BYTE *)(v14 + 31) & 0x30) != 0x10 )
          {
            return;
          }
          v21 = *(_OWORD *)(v14 + 104);
          PhysicalToLogicalInPlaceRect(v13, (int *)&v21);
          left = v24.left;
          right = v24.right;
          if ( v24.left <= (int)v21 )
          {
            left = v21;
          }
          v24.left = left;
          if ( v24.right >= SDWORD2(v21) )
          {
            right = DWORD2(v21);
          }
          v24.right = right;
          if ( left >= right )
          {
            return;
          }
          top = v24.top;
          bottom = v24.bottom;
          if ( v24.top <= SDWORD1(v21) )
          {
            top = DWORD1(v21);
          }
          v24.top = top;
          if ( v24.bottom >= SHIDWORD(v21) )
          {
            bottom = HIDWORD(v21);
          }
          v24.bottom = bottom;
          if ( top >= bottom )
          {
            return;
          }
          if ( (*(_BYTE *)(*((_QWORD *)v12 + 5) + 27LL) & 0x20) != 0 )
          {
            break;
          }
          v13 = (__int64)v12;
        }
      }
      v11 = v10;
    }
  }
  else
  {
    v20 = *(_QWORD *)(W32GetUserSessionState(a1, a2) + 64488);
    SetEmptyRgn(v20);
    v11 = (HRGN)v20;
  }
  InternalInvalidate2(v5, (__int64)v22, v11, &v24, v4);
  if ( i )
  {
    v5 = v23;
    if ( v7 )
    {
      GreDeleteObject(v7);
    }
  }
  if ( (v4 & 0x100) != 0 )
  {
    xxxInternalUpdateWindow(v5, (v4 & 0x40) == 0);
  }
  else if ( (v4 & 0x200) != 0 )
  {
    if ( (v4 & 0x40) == 0 )
    {
      v3 = (v4 & 0x80u) != 0 ? 32 : 4;
    }
    xxxDoSyncPaint(v5, v3);
  }
}
