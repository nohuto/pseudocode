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
  __int64 v13; // r8
  __int64 v14; // r9
  HDC DCEx; // rax
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  __int64 v19; // rcx
  Gre::Base *v20; // r14
  __int64 UserSessionState; // rax
  __int16 v22; // r8
  HDC v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  __int64 v27; // r9
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // rcx
  __int64 v31; // r8
  __int64 v32; // r9
  __int64 v33; // rax
  int v34; // eax
  __int64 v35; // rcx
  __int64 v36; // rax
  struct tagWND *i; // r14
  __int64 v38; // r8
  int v39; // ebx
  __int64 v40; // rdx
  __int64 v41; // r8
  __int64 v42; // r9
  DWORD v43; // r8d
  HDC v44; // r14
  __int64 v45; // r9
  __int64 v46; // r8
  RECT v47; // xmm0
  int v48; // edx
  int v49; // ecx
  __int64 v50; // rdx
  __int64 v51; // rcx
  unsigned __int64 v52; // rbx
  int ObjectOwner; // edi
  __int64 v54; // rdx
  __int64 v55; // rcx
  unsigned int BrushColor; // ebx
  __int64 v57; // r8
  __int64 v58; // r9
  __int64 v59; // rax
  __int64 v60; // rax
  __int64 v61; // rdx
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  HDC v65; // rdx
  __int64 v66; // rdx
  HRGN v67; // [rsp+20h] [rbp-50h] BYREF
  tagRECT rcDst; // [rsp+28h] [rbp-48h] BYREF
  _BYTE v69[16]; // [rsp+38h] [rbp-38h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+48h] [rbp-28h] BYREF
  RECT rcSrc1; // [rsp+58h] [rbp-18h] BYREF

  rcSrc1 = 0LL;
  if ( *((_QWORD *)PtiCurrent() + 61) )
  {
    v5 = **(_QWORD **)(*((_QWORD *)PtiCurrent() + 61) + 8LL);
    if ( (*(_DWORD *)(v5 + 64) & 1) != 0 )
    {
      LODWORD(v67) = 0x20000;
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
    if ( !IsInsideUserApiHook(v12, v11, v13, v14) )
    {
      DCEx = _GetDCEx((HWND)a1, (HRGN)RectRgnIndirect, 0x50481u);
      v19 = *((_QWORD *)a1 + 5);
      v20 = (Gre::Base *)DCEx;
      if ( (*(_BYTE *)(v19 + 16) & 0x40) == 0
        || (UserSessionState = W32GetUserSessionState(v19, v16, v17, v18),
            v22 = 8193,
            *(_QWORD *)(*((_QWORD *)a1 + 2) + 464LL) != *(_QWORD *)(UserSessionState + 20056)) )
      {
        v22 = 0x2000;
      }
      xxxDrawWindowFrame(a1, v20, v22);
      _ReleaseDC((HWND)v20, v23);
    }
    xxxInternalInvalidate(a1, (HRGN)RectRgnIndirect, 0x485u);
    rcSrc1 = *(RECT *)(*((_QWORD *)a1 + 5) + 88LL);
    xxxCalcClientRect(a1, &rcSrc1, 1);
    v28 = W32GetUserSessionState(v25, v24, v26, v27);
    SetRectRgnIndirect(*(_QWORD *)(v28 + 64496), (__int64)&rcSrc1);
    if ( RectRgnIndirect <= 1 )
    {
      if ( !RectRgnIndirect )
      {
        goto LABEL_44;
      }
    }
    else
    {
      v33 = W32GetUserSessionState(v30, v29, v31, v32);
      v34 = GreCombineRgn(RectRgnIndirect, RectRgnIndirect, *(_QWORD *)(v33 + 64496), 1LL);
      if ( v34 )
      {
        if ( v34 == 1 )
        {
          GreDeleteObject(RectRgnIndirect);
          RectRgnIndirect = 0LL;
LABEL_44:
          v43 = (4 * (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 4)) | 0x8B;
          if ( (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 2) == 0 )
          {
            v43 = (4 * (*(_BYTE *)(*((_QWORD *)a1 + 5) + 31LL) & 4)) | 0x83;
          }
          v44 = _GetDCEx((HWND)a1, (HRGN)RectRgnIndirect, v43);
          GreWatchVisRgnChange((__int64)v44, 1);
          v46 = *((_QWORD *)a1 + 5);
          rcSrc1 = *(RECT *)(v46 + 88);
          v47 = rcSrc1;
          v48 = *(_DWORD *)(v46 + 92);
          v49 = -*(_DWORD *)(v46 + 88);
          rcSrc1.right -= *(_DWORD *)(v46 + 88);
          v50 = (unsigned int)-v48;
          rcSrc1.bottom += v50;
          rcSrc1.top += v50;
          rcSrc1.left = v49 + _mm_cvtsi128_si32((__m128i)v47);
          v51 = *(_QWORD *)(*((_QWORD *)a1 + 17) + 8LL);
          v52 = *(_QWORD *)(v51 + 72);
          if ( v52 )
          {
            if ( v52 <= 0x1F )
            {
              v52 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v51, v50, v46, v45) + 21040) + 8 * v52 + 4688);
            }
          }
          else if ( (*(_BYTE *)(v46 + 18) & 1) != 0 )
          {
            v52 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v51, v50, v46, v45) + 21040) + 4816LL);
          }
          else
          {
            v52 = *(_QWORD *)(*(_QWORD *)(W32GetUserSessionState(v51, v50, v46, v45) + 21040) + 4736LL);
          }
          ObjectOwner = GreGetObjectOwner(v52, 16LL);
          if ( ObjectOwner && ObjectOwner != (unsigned int)PsGetCurrentProcessId() )
          {
            BrushColor = GreGetBrushColor(v52);
            if ( BrushColor == -1 )
            {
              v59 = W32GetUserSessionState(v55, v54, v57, v58);
              BrushColor = GreGetBrushColor(*(_QWORD *)(*(_QWORD *)(v59 + 21040) + 4736LL));
            }
            v60 = W32GetUserSessionState(v55, v54, v57, v58);
            GreSetSolidBrush(*(_QWORD *)(v60 + 44200), BrushColor);
            v52 = *(_QWORD *)(W32GetUserSessionState(v62, v61, v63, v64) + 44200);
          }
          FillRect(v44, &rcSrc1, (HBRUSH)v52);
          GreWatchVisRgnChange((__int64)v44, 0);
          _ReleaseDC((HWND)v44, v65);
          SetOrClrWF(1, a1, 0x108u, 1);
          SetOrClrWF(1, a1, 0x102u, 1);
          SetOrClrWF(1, a1, 0x120u, 1);
          Win32HMThreadLock<tagCURSOR>::~Win32HMThreadLock<tagCURSOR>((__int64 *)BugCheckParameter3, v66);
          return;
        }
      }
      else
      {
        GreDeleteObject(RectRgnIndirect);
        RectRgnIndirect = 1LL;
      }
    }
    v35 = *((_QWORD *)a1 + 5);
    if ( (*(_BYTE *)(v35 + 31) & 2) != 0 )
    {
      goto LABEL_44;
    }
    v36 = *(_QWORD *)(v35 + 136);
    rcDst = 0LL;
    if ( v36 != 1 )
    {
      if ( (unsigned int)GreGetRgnBox(v36, (__int64)&rcSrc1) )
      {
        goto LABEL_35;
      }
      v35 = *((_QWORD *)a1 + 5);
    }
    rcSrc1 = *(RECT *)(v35 + 88);
LABEL_35:
    for ( i = (struct tagWND *)*((_QWORD *)a1 + 14); i; i = (struct tagWND *)*((_QWORD *)i + 11) )
    {
      v38 = *((_QWORD *)i + 5);
      if ( (*(_BYTE *)(v38 + 31) & 0x10) != 0 && ((*(_BYTE *)(v38 + 20) & 4) != 0 || !*(_QWORD *)(v38 + 136)) )
      {
        if ( IntersectRect(&rcDst, &rcSrc1, (const RECT *)(v38 + 88)) )
        {
          v67 = (HRGN)RectRgnIndirect;
          v39 = PhysicalToLogicalInPlaceRgn(i, (__int64 *)&v67);
          AtomicExecutionCheck::AtomicExecutionCheck((AtomicExecutionCheck *)v69, v40, v41, v42);
          xxxInternalInvalidate(i, v67, 0x485u);
          AtomicExecutionCheck::Disarm((AtomicExecutionCheck *)v69);
          if ( v39 )
          {
            GreDeleteObject((__int64)v67);
          }
        }
      }
    }
    goto LABEL_44;
  }
}
