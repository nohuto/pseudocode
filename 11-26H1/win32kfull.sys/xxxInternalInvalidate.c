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

void __fastcall xxxInternalInvalidate(struct tagWND *a1, HRGN a2, unsigned int a3, __int64 a4)
{
  unsigned int v4; // esi
  unsigned int v5; // ebx
  struct tagWND *v6; // rdi
  struct tagWND *i; // r14
  __int64 v8; // r12
  __int64 v9; // r8
  struct tagRECT v10; // xmm0
  HRGN v11; // r13
  unsigned __int64 v12; // r8
  struct tagWND *v13; // r15
  __int64 v14; // r8
  __int64 v15; // rdx
  LONG left; // ecx
  LONG right; // eax
  LONG top; // ecx
  LONG bottom; // eax
  HRGN RectRgnIndirect; // rax
  __int64 v21; // [rsp+30h] [rbp-50h]
  __int128 v22; // [rsp+38h] [rbp-48h] BYREF
  HRGN v23; // [rsp+48h] [rbp-38h]
  struct tagWND *v24; // [rsp+50h] [rbp-30h]
  struct tagRECT v25; // [rsp+60h] [rbp-20h] BYREF

  v4 = 0;
  v23 = a2;
  v24 = 0LL;
  v5 = a3;
  v6 = a1;
  i = 0LL;
  v8 = 0LL;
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
        v8 = (__int64)RectRgnIndirect;
        if ( RectRgnIndirect )
        {
          a2 = RectRgnIndirect;
          v23 = RectRgnIndirect;
        }
        else
        {
          a2 = v23;
        }
      }
      v24 = v6;
      v5 |= 0x80u;
      v6 = i;
    }
  }
  v9 = *((_QWORD *)v6 + 5);
  LOBYTE(a1) = ((v5 & 1) != 0) & (*(_BYTE *)(v9 + 26) >> 3);
  if ( (_BYTE)a1 )
  {
    *((_DWORD *)v6 + 95) |= 0x4000u;
  }
  if ( (v5 & 0x400) != 0 )
  {
    v10 = *(struct tagRECT *)(v9 + 88);
  }
  else
  {
    v10 = *(struct tagRECT *)(v9 + 104);
  }
  v25 = v10;
  if ( (v5 & 9) != 0 )
  {
    v11 = a2;
    if ( a2 == (HRGN)1 )
    {
      v11 = *(HRGN *)(W32GetUserSessionState(a1, 1LL, v9, a4) + 64488);
      CalcWindowRgn((__int64)v6, (__int64)v11, (v5 & 0x400) == 0);
    }
    v12 = (unsigned __int64)v11;
    if ( (v5 & 1) != 0 )
    {
      v13 = v6;
      v14 = (__int64)v6;
      if ( (*(_BYTE *)(*((_QWORD *)v6 + 5) + 27LL) & 0x20) == 0 )
      {
        while ( 1 )
        {
          v13 = (struct tagWND *)*((_QWORD *)v13 + 13);
          if ( !v13 )
          {
            break;
          }
          v15 = *((_QWORD *)v13 + 5);
          if ( (*(_BYTE *)(v15 + 31) & 0x30) != 0x10 )
          {
            return;
          }
          v22 = *(_OWORD *)(v15 + 104);
          PhysicalToLogicalInPlaceRect(v14, (int *)&v22);
          left = v25.left;
          right = v25.right;
          if ( v25.left <= (int)v22 )
          {
            left = v22;
          }
          v25.left = left;
          if ( v25.right >= SDWORD2(v22) )
          {
            right = DWORD2(v22);
          }
          v25.right = right;
          if ( left >= right )
          {
            return;
          }
          top = v25.top;
          bottom = v25.bottom;
          if ( v25.top <= SDWORD1(v22) )
          {
            top = DWORD1(v22);
          }
          v25.top = top;
          if ( v25.bottom >= SHIDWORD(v22) )
          {
            bottom = HIDWORD(v22);
          }
          v25.bottom = bottom;
          if ( top >= bottom )
          {
            return;
          }
          if ( (*(_BYTE *)(*((_QWORD *)v13 + 5) + 27LL) & 0x20) != 0 )
          {
            break;
          }
          v14 = (__int64)v13;
        }
      }
      v12 = (unsigned __int64)v11;
    }
  }
  else
  {
    v21 = *(_QWORD *)(W32GetUserSessionState(a1, a2, v9, a4) + 64488);
    SetEmptyRgn(v21);
    v12 = v21;
  }
  InternalInvalidate2(v6, (__int64)v23, v12, (__int64)&v25, v5);
  if ( i )
  {
    v6 = v24;
    if ( v8 )
    {
      GreDeleteObject(v8);
    }
  }
  if ( (v5 & 0x100) != 0 )
  {
    xxxInternalUpdateWindow(v6, (v5 & 0x40) == 0);
  }
  else if ( (v5 & 0x200) != 0 )
  {
    if ( (v5 & 0x40) == 0 )
    {
      v4 = (v5 & 0x80u) != 0 ? 32 : 4;
    }
    xxxDoSyncPaint(v6, v4);
  }
}
