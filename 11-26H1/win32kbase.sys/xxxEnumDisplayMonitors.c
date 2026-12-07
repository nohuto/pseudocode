/*
 * XREFs of xxxEnumDisplayMonitors
 * Callers:
 *     NtUserEnumDisplayMonitors
 * Callees:
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockBase@UtagMONITOR@@$0A@$00@@QEAA@XZ
 *     ?AdjustDisplayMonitor@@YAPEAUtagMONITOR@@PEAU1@PEAUtagRECT@@@Z
 *     ?GetCurrentThreadCompositedDpiContext@@YAKXZ
 *     ?GreGetDCPoint@@YAHPEAUHDC__@@IPEAU_POINTL@@@Z
 *     ?GrepLockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GrepUnlockVisRgn@@YAXAEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?IS_USERCRIT_OWNED_SHAREDONLY@@YA_NXZ
 *     ?lock@?$ObjectLockBase@$$V@?$DomainExclusiveBase@$$V@?$DomainSharedBase@VDLT_HANDLEMANAGER@@@@AEAAXXZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _HMPheFromObject
 *     GetCurrentThreadCompositedDpi
 *     GetMonitorDC
 *     GetMonitorRectForDpi
 *     GetScreenRectForDpi
 *     GetStyleWindow
 *     GreGetClipBox
 *     GreIntersectClipRect
 *     IntersectRect
 *     LookupDC
 *     ReleaseCacheDC
 *     TransformRectBetweenCoordinateSpaces
 *     W32GetCurrentThreadDpiAwarenessContext
 */

__int64 __fastcall xxxEnumDisplayMonitors(
        HDC a1,
        RECT *lprcSrc2,
        __int64 (__fastcall *a3)(__int64, __int64, struct tagRECT *, __int64),
        __int64 a4,
        int a5)
{
  unsigned int v5; // ebx
  __int64 v8; // rcx
  __int64 v9; // r13
  __int64 (__fastcall *StyleWindow)(__int64, __int64); // rsi
  unsigned __int16 CurrentThreadCompositedDpi; // ax
  __int64 v12; // r8
  __int64 y; // rdx
  __int64 bottom; // rcx
  __int64 v15; // r8
  unsigned int v16; // r12d
  __int64 v17; // rcx
  __int64 v18; // rsi
  unsigned int CurrentThreadCompositedDpiContext; // eax
  int v20; // eax
  unsigned __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r15
  struct tagTHREADINFO *v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r8
  int (*v28)(void); // rax
  __int64 v29; // r12
  __int64 (__fastcall *v30)(__int64, __int64, struct tagRECT *, __int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)); // rax
  unsigned int v31; // eax
  __int64 UserSessionState; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // rax
  __int64 v37; // rdx
  __int64 v38; // r8
  char v39; // r13
  struct tagTHREADINFO *v40; // rax
  __int64 v41; // rax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v45; // rax
  __int64 v46; // rdx
  __int64 v47; // r8
  LONG right; // ecx
  LONG left; // edx
  LONG v50; // eax
  LONG top; // eax
  LONG v52; // eax
  __int64 v53; // rax
  __int64 v54; // rdx
  __int64 v55; // r8
  struct tagMONITOR *v56; // rax
  HDC MonitorDC; // rax
  __int64 v58; // rcx
  __int64 SessionState; // rax
  __int64 v60; // rdx
  __int64 v61; // r8
  __int64 v62; // r8
  __int64 *v63; // rax
  __int64 v64; // rcx
  bool v65; // zf
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // r8
  __int64 v70; // r8
  __int64 *v71; // rax
  __int64 v72; // rcx
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // r8
  __int64 v76; // rax
  __int64 v77; // rdx
  __int64 v78; // r8
  __int64 v79; // rax
  __int64 v80; // rax
  __int64 v81; // rdx
  __int64 v82; // r8
  struct _POINTL v83; // [rsp+30h] [rbp-A1h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-91h] BYREF
  __int64 *v85; // [rsp+50h] [rbp-81h]
  __int64 (__fastcall *v86)(__int64, __int64, struct tagRECT *, __int64); // [rsp+58h] [rbp-79h]
  __int64 v87; // [rsp+60h] [rbp-71h]
  __int64 v88; // [rsp+68h] [rbp-69h]
  struct tagTHREADINFO *v89; // [rsp+70h] [rbp-61h]
  PERESOURCE *v90; // [rsp+78h] [rbp-59h] BYREF
  char v91; // [rsp+80h] [rbp-51h]
  __int64 v92; // [rsp+88h] [rbp-49h]
  char v93; // [rsp+90h] [rbp-41h]
  __int64 v94; // [rsp+98h] [rbp-39h]
  char v95; // [rsp+A0h] [rbp-31h]
  char v96; // [rsp+A8h] [rbp-29h]
  unsigned __int64 v97; // [rsp+B0h] [rbp-21h] BYREF
  unsigned __int64 v98; // [rsp+B8h] [rbp-19h]
  tagRECT rcDst; // [rsp+C0h] [rbp-11h] BYREF
  struct tagRECT v100; // [rsp+D0h] [rbp-1h] BYREF

  v87 = a4;
  v5 = 0;
  v86 = a3;
  rcDst = 0LL;
  v83 = 0LL;
  v100 = 0LL;
  v89 = PtiCurrent();
  v9 = 0LL;
  v85 = 0LL;
  StyleWindow = 0LL;
  v88 = 0LL;
  if ( !a1 )
  {
    CurrentThreadCompositedDpi = GetCurrentThreadCompositedDpi();
    GetScreenRectForDpi((__m128i *)BugCheckParameter3, CurrentThreadCompositedDpi, v12);
    rcDst = *(tagRECT *)BugCheckParameter3;
    if ( lprcSrc2 )
    {
      right = rcDst.right;
      left = rcDst.left;
      if ( SLODWORD(BugCheckParameter3[0]) <= lprcSrc2->left )
      {
        left = lprcSrc2->left;
      }
      v50 = lprcSrc2->right;
      rcDst.left = left;
      if ( rcDst.right >= v50 )
      {
        right = v50;
      }
      rcDst.right = right;
      if ( left >= right )
      {
        return 1LL;
      }
      top = lprcSrc2->top;
      y = (unsigned int)rcDst.top;
      bottom = (unsigned int)rcDst.bottom;
      if ( rcDst.top <= top )
      {
        y = (unsigned int)top;
      }
      v52 = lprcSrc2->bottom;
      rcDst.top = y;
      if ( rcDst.bottom >= v52 )
      {
        bottom = (unsigned int)v52;
      }
      rcDst.bottom = bottom;
      if ( (int)y >= (int)bottom )
      {
        return 1LL;
      }
    }
    goto LABEL_3;
  }
  SessionState = W32GetSessionState(v8);
  GrepLockVisRgn(*(_ERESOURCE ***)(SessionState + 88), v60, v61);
  v63 = LookupDC((__int64)a1, 1LL, v62);
  v85 = v63;
  v9 = (__int64)v63;
  if ( !v63 )
  {
LABEL_79:
    v76 = W32GetSessionState(v64);
    GrepUnlockVisRgn(*(_ERESOURCE ***)(v76 + 88), v77, v78);
    return v5;
  }
  v65 = (v63[6] & 0x4000) == 0;
  v66 = v63[10];
  v88 = v66;
  if ( !v65 )
  {
    StyleWindow = GetStyleWindow(v66);
  }
  if ( (unsigned int)GreGetClipBox(a1, (__int64)&rcDst, 0) == 1 )
  {
    goto LABEL_78;
  }
  if ( StyleWindow
    && (*(_WORD *)(*((_QWORD *)StyleWindow + 5) + 42LL) & 0x2FFF) == 0x29D
    && (W32GetCurrentThreadDpiAwarenessContext() & 0xF) != 2 )
  {
    TransformRectBetweenCoordinateSpaces(&rcDst, &rcDst, 0LL, (__int64)StyleWindow);
  }
  if ( lprcSrc2 && !IntersectRect(&rcDst, &rcDst, lprcSrc2) )
  {
LABEL_78:
    v5 = 1;
    goto LABEL_79;
  }
  if ( StyleWindow )
  {
    if ( (*(_WORD *)(*((_QWORD *)StyleWindow + 5) + 42LL) & 0x2FFF) != 0x29D )
    {
      GreGetDCPoint(a1, 32, &v83);
      bottom = (unsigned int)(*(_DWORD *)(*((_QWORD *)StyleWindow + 5) + 88LL) + v83.x);
      v83.x += *(_DWORD *)(*((_QWORD *)StyleWindow + 5) + 88LL);
      v79 = *((_QWORD *)StyleWindow + 5);
      y = (unsigned int)(*(_DWORD *)(v79 + 92) + v83.y);
      v83.y += *(_DWORD *)(v79 + 92);
      goto LABEL_72;
    }
  }
  else
  {
    GreGetDCPoint(a1, 32, &v83);
  }
  bottom = (unsigned int)v83.x;
  y = (unsigned int)v83.y;
LABEL_72:
  rcDst.left += bottom;
  rcDst.right += bottom;
  rcDst.bottom += y;
  rcDst.top += y;
LABEL_3:
  v16 = 1;
  v17 = *(_QWORD *)(W32GetUserSessionState(bottom, y, v15) + 58104);
  v18 = *(_QWORD *)(v17 + 104);
  while ( v18 )
  {
    v17 = *(unsigned int *)(*(_QWORD *)(v18 + 40) + 24LL);
    if ( (v17 & 1) == 0 )
    {
      goto LABEL_17;
    }
    CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
    GetMonitorRectForDpi(&v97, v18, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
    v17 = (unsigned int)v97;
    if ( rcDst.left > (int)v97 )
    {
      v17 = (unsigned int)rcDst.left;
    }
    v20 = v98;
    v100.left = v17;
    if ( rcDst.right < (int)v98 )
    {
      v20 = rcDst.right;
    }
    v100.right = v20;
    if ( (int)v17 >= v20 )
    {
      goto LABEL_16;
    }
    v21 = HIDWORD(v97);
    if ( rcDst.top > SHIDWORD(v97) )
    {
      LODWORD(v21) = rcDst.top;
    }
    v22 = HIDWORD(v98);
    v100.top = v21;
    if ( rcDst.bottom < SHIDWORD(v98) )
    {
      v22 = (unsigned int)rcDst.bottom;
    }
    v100.bottom = v22;
    if ( (int)v21 >= (int)v22 )
    {
LABEL_16:
      v100 = 0LL;
      goto LABEL_17;
    }
    if ( a1 )
    {
      v56 = AdjustDisplayMonitor((struct tagMONITOR *)v18, &v100, v22);
      MonitorDC = (HDC)GetMonitorDC(v9, v56, v56 != (struct tagMONITOR *)v18);
      v23 = (__int64)MonitorDC;
      if ( !MonitorDC )
      {
        v80 = W32GetSessionState(v58);
        GrepUnlockVisRgn(*(_ERESOURCE ***)(v80 + 88), v81, v82);
        return 0LL;
      }
      v100.left -= v83.x;
      v100.right -= v83.x;
      v100.bottom -= v83.y;
      v100.top -= v83.y;
      GreIntersectClipRect(MonitorDC, v100.left, v100.top, v100.right, v100.bottom);
    }
    else
    {
      v23 = 0LL;
    }
    v24 = v89;
    BugCheckParameter3[1] = v18;
    BugCheckParameter3[0] = *((_QWORD *)v89 + 56);
    *((_QWORD *)v89 + 56) = BugCheckParameter3;
    _InterlockedAdd((volatile signed __int32 *)(v18 + 8), 1u);
    if ( a1 )
    {
      v45 = W32GetSessionState(v24);
      GrepUnlockVisRgn(*(_ERESOURCE ***)(v45 + 88), v46, v47);
    }
    if ( a5 )
    {
      v31 = v86(v18, v23, &v100, v87);
    }
    else
    {
      v26 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v24) + 48);
      v28 = *(int (**)(void))(v26 + 2304);
      if ( !v28 || v28() < 0 )
      {
        goto LABEL_28;
      }
      v29 = *(_QWORD *)v18;
      v25 = *(_QWORD *)(W32GetWin32kBaseApiSetTable(v26) + 48);
      v30 = *(__int64 (__fastcall **)(__int64, __int64, struct tagRECT *, __int64, __int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD)))(v25 + 2312);
      if ( !v30 )
      {
        v16 = 0;
        goto LABEL_28;
      }
      v31 = v30(v29, v23, &v100, v87, (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))v86);
    }
    v16 = v31;
LABEL_28:
    UserSessionState = W32GetUserSessionState(v26, v25, v27);
    v91 = 0;
    v90 = (PERESOURCE *)(UserSessionState + 43504);
    v36 = W32GetUserSessionState(v34, v33, v35);
    v93 = 0;
    v92 = v36 + 43528;
    v94 = 0LL;
    v95 = 0;
    v96 = 0;
    if ( IS_USERCRIT_OWNED_SHAREDONLY() )
    {
      v96 = 1;
      DomainSharedBase<DLT_HANDLEMANAGER>::DomainExclusiveBase<>::ObjectLockBase<>::lock((__int64)&v90);
    }
    v39 = *(_BYTE *)(HMPheFromObject((_DWORD *)v18, v37, v38) + 25) & 1;
    if ( v95 && v96 && v90 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v90);
    }
    v40 = PtiCurrent();
    v41 = Win32HM_UnlockFromThread<0>((ULONG_PTR)v40, BugCheckParameter3);
    BugCheckParameter3[1] = 0LL;
    BugCheckParameter3[0] = -1LL;
    if ( !v41 || v39 )
    {
      v16 = 0;
    }
    if ( v23 )
    {
      ReleaseCacheDC(v23, 0);
    }
    if ( !v16 )
    {
      goto LABEL_39;
    }
    if ( a1 )
    {
      v67 = W32GetSessionState(v43);
      GrepLockVisRgn(*(_ERESOURCE ***)(v67 + 88), v68, v69);
      v71 = LookupDC((__int64)a1, 1LL, v70);
      v85 = v71;
      if ( !v71 || (v72 = v88, v71[10] != v88) )
      {
        v73 = W32GetSessionState(v72);
        GrepUnlockVisRgn(*(_ERESOURCE ***)(v73 + 88), v74, v75);
LABEL_39:
        Win32HMThreadLockBase<tagMONITOR,0,1>::~Win32HMThreadLockBase<tagMONITOR,0,1>(BugCheckParameter3, v42);
        return 0LL;
      }
    }
    Win32HMThreadLockBase<tagMONITOR,0,1>::~Win32HMThreadLockBase<tagMONITOR,0,1>(BugCheckParameter3, v42);
LABEL_17:
    v18 = *(_QWORD *)(v18 + 56);
    v9 = (__int64)v85;
  }
  if ( a1 )
  {
    v53 = W32GetSessionState(v17);
    GrepUnlockVisRgn(*(_ERESOURCE ***)(v53 + 88), v54, v55);
  }
  return v16;
}
