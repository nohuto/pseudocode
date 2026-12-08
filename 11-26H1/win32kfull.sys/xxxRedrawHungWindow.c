/*
 * XREFs of ?xxxRedrawHungWindow@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 * Callers:
 *     ?xxxUpdateOtherThreadsWindows@@YAXPEAUtagWND@@PEAUHRGN__@@@Z
 * Callees:
 *     ??0?$Win32HMThreadLockBase@UtagMENU@@$00$0A@@@QEAA@PEAUtagMENU@@@Z
 *     ??0AtomicExecutionCheck@@QEAA@W4AtomicExecutionArm@@@Z
 *     ??1?$Win32HMThreadLock@UtagCURSOR@@@@QEAA@XZ
 *     ?Disarm@AtomicExecutionCheck@@QEAAXXZ
 *     ?IsInsideUserApiHook@@YAHXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     FillRect
 *     GetStyleWindow
 *     GreWatchVisRgnChange
 *     IntersectRect
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     PhysicalToLogicalInPlaceRgn
 *     SetOrClrWF
 *     xxxCalcClientRect
 *     xxxDrawWindowFrame
 *     xxxInternalInvalidate
 */

void __fastcall xxxRedrawHungWindow(struct tagWND *a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r8
  __int64 v7; // rbx
  unsigned __int64 v8; // rdi
  __int64 EmptyRgn; // rax
  unsigned __int64 RectRgnIndirect; // rdi
  __int64 v11; // rdx
  __int64 v12; // rcx
  HDC DCEx; // rax
  __int64 v14; // rdx
  __int64 v15; // rcx
  Gre::Base *v16; // r14
  __int64 UserSessionState; // rax
  __int16 v18; // r8
  HDC v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // rax
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rax
  struct tagWND *i; // r14
  __int64 v30; // r8
  int v31; // ebx
  __int64 v32; // rdx
  DWORD v33; // r8d
  HDC v34; // r14
  __int64 v35; // r8
  RECT v36; // xmm0
  int v37; // edx
  int v38; // ecx
  __int64 v39; // rdx
  __int64 v40; // rcx
  unsigned __int64 v41; // rbx
  int ObjectOwner; // edi
  __int64 v43; // rdx
  __int64 v44; // rcx
  unsigned int BrushColor; // ebx
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // rcx
  HDC v50; // rdx
  __int64 v51; // rdx
  HRGN v52; // [rsp+20h] [rbp-50h] BYREF
  tagRECT rcDst; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v54[16]; // [rsp+38h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+48h] [rbp-28h] BYREF
  RECT rcSrc1; // [rsp+58h] [rbp-18h] BYREF

  rcSrc1 = 0LL;
  if ( *((_QWORD *)PtiCurrent() + 61) )
  {
    v5 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL);
    if ( (*(_DWORD *)(v5 + 64) & 1) != 0 )
    {
      LODWORD(v52) = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1985);
    }
  }
  v7 = *((_QWORD *)a1 + 5);
  v8 = *(_QWORD *)(v7 + 136);
  if ( v8 && (*(_BYTE *)(v7 + 31) & 0x10) != 0 && (!a2 || !GetStyleWindow((__int64)a1, 2568)) )
  {
    if ( v8 <= 1 )
    {
      rcSrc1 = *(RECT *)(v7 + 88);
      RectRgnIndirect = GreCreateRectRgnIndirect((__int64)&rcSrc1);
      if ( !RectRgnIndirect )
      {
        RectRgnIndirect = 1LL;
      }
    }
    else
    {
      EmptyRgn = CreateEmptyRgn(v5, v4, v6);
      RectRgnIndirect = EmptyRgn;
      if ( !EmptyRgn )
      {
LABEL_12:
        RectRgnIndirect = 1LL;
        goto LABEL_15;
      }
      if ( !(unsigned int)GreCombineRgn(EmptyRgn, *(_QWORD *)(*((_QWORD *)a1 + 5) + 136LL), 0LL, 5LL) )
      {
        GreDeleteObject(RectRgnIndirect);
        goto LABEL_12;
      }
    }
LABEL_15:
    if ( a2 && RectRgnIndirect != 1 && (unsigned int)GreCombineRgn(RectRgnIndirect, RectRgnIndirect, a2, 1LL) == 1 )
    {
      GreDeleteObject(RectRgnIndirect);
      return;
    }
    Win32HMThreadLockBase<tagMENU,1,0>::Win32HMThreadLockBase<tagMENU,1,0>(BugCheckParameter3, (__int64)a1);
    if ( !IsInsideUserApiHook(v12, v11) )
    {
      DCEx = _GetDCEx((HWND)a1, (HRGN)RectRgnIndirect, 0x50481u);
      v15 = *((_QWORD *)a1 + 5);
      v16 = (Gre::Base *)DCEx;
      if ( (*(_BYTE *)(v15 + 16) & 0x40) == 0
        || (UserSessionState = W32GetUserSessionState(v15, v14),
            v18 = 8193,
            *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) != *(_QWORD *)(UserSessionState + 20056)) )
      {
        v18 = 0x2000;
      }
      xxxDrawWindowFrame(a1, v16, v18);
      _ReleaseDC((HWND)v16, v19);
    }
    xxxInternalInvalidate(a1, (HRGN)RectRgnIndirect, 0x485u);
    rcSrc1 = *(RECT *)(*((_QWORD *)a1 + 5) + 88LL);
    xxxCalcClientRect(a1, &rcSrc1, 1);
    v22 = W32GetUserSessionState(v21, v20);
    SetRectRgnIndirect(*(_QWORD *)(v22 + 64496), (__int64)&rcSrc1);
    if ( RectRgnIndirect <= 1 )
    {
      if ( !RectRgnIndirect )
      {
        goto LABEL_44;
      }
    }
    else
    {
      v25 = W32GetUserSessionState(v24, v23);
      v26 = GreCombineRgn(RectRgnIndirect, RectRgnIndirect, *(_QWORD *)(v25 + 64496), 1LL);
      if ( v26 )
      {
        if ( v26 == 1 )
        {
          GreDeleteObject(RectRgnIndirect);
          RectRgnIndirect = 0LL;
LABEL_44:
          v33 = (4 * (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 4)) | 0x8B;
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 2) == 0 )
          {
            v33 = (4 * (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 4)) | 0x83;
          }
          v34 = _GetDCEx((HWND)a1, (HRGN)RectRgnIndirect, v33);
          GreWatchVisRgnChange((__int64)v34, 1);
          v35 = *((_QWORD *)a1 + 5);
          rcSrc1 = *(RECT *)(v35 + 88);
          v36 = rcSrc1;
          v37 = *(_DWORD *)(v35 + 92);
          v38 = -*(_DWORD *)(v35 + 88);
          rcSrc1.right -= *(_DWORD *)(v35 + 88);
          v39 = (unsigned int)-v37;
          rcSrc1.bottom += v39;
          rcSrc1.top += v39;
          rcSrc1.left = v38 + _mm_cvtsi128_si32((__m128i)v36);
          v40 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
          v41 = *(_QWORD *)(v40 + 72);
          if ( v41 )
          {
            if ( v41 <= 0x1F )
            {
              v41 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v40, v39) + 21040) + 8 * v41 + 4688);
            }
          }
          else if ( (*(_BYTE *)(v35 + 18) & 1) != 0 )
          {
            v41 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v40, v39) + 21040) + 4816LL);
          }
          else
          {
            v41 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v40, v39) + 21040) + 4736LL);
          }
          ObjectOwner = GreGetObjectOwner(v41, 16LL);
          if ( ObjectOwner && ObjectOwner != (unsigned int)PsGetCurrentProcessId() )
          {
            BrushColor = GreGetBrushColor(v41);
            if ( BrushColor == -1 )
            {
              v46 = W32GetUserSessionState(v44, v43);
              BrushColor = GreGetBrushColor(*(_QWORD *)(*(_QWORD *)(v46 + 21040) + 4736LL));
            }
            v47 = W32GetUserSessionState(v44, v43);
            GreSetSolidBrush(*(_QWORD *)(v47 + 44200), BrushColor);
            v41 = *(_QWORD *)(W32GetUserSessionState(v49, v48) + 44200);
          }
          FillRect(v34, &rcSrc1, (HBRUSH)v41);
          GreWatchVisRgnChange((__int64)v34, 0);
          _ReleaseDC((HWND)v34, v50);
          SetOrClrWF(1, a1, 0x108u, 1);
          SetOrClrWF(1, a1, 0x102u, 1);
          SetOrClrWF(1, a1, 0x120u, 1);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v51);
          return;
        }
      }
      else
      {
        GreDeleteObject(RectRgnIndirect);
        RectRgnIndirect = 1LL;
      }
    }
    v27 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v27 + 31) & 2) != 0 )
    {
      goto LABEL_44;
    }
    v28 = *(_QWORD *)(v27 + 136);
    rcDst = 0LL;
    if ( v28 != 1 )
    {
      if ( (unsigned int)GreGetRgnBox(v28, (__int64)&rcSrc1) )
      {
        goto LABEL_35;
      }
      v27 = *((_QWORD *)a1 + 5);
    }
    rcSrc1 = *(RECT *)(v27 + 88);
LABEL_35:
    for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      v30 = *((_QWORD *)i + 5);
      if ( (*(_BYTE *)(v30 + 31) & 0x10) != 0 && ((*(_BYTE *)(v30 + 20) & 4) != 0 || !*(_QWORD *)(v30 + 136)) )
      {
        if ( IntersectRect(&rcDst, &rcSrc1, (const RECT *)(v30 + 88)) )
        {
          v52 = (HRGN)RectRgnIndirect;
          v31 = PhysicalToLogicalInPlaceRgn(i, (__int64 *)&v52);
          AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v54, v32);
          xxxInternalInvalidate(i, v52, 0x485u);
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v54);
          if ( v31 )
          {
            GreDeleteObject((__int64)v52);
          }
        }
      }
    }
    goto LABEL_44;
  }
}
