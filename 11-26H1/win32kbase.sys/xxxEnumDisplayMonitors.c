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
  unsigned int v15; // r12d
  __int64 v16; // rcx
  __int64 v17; // rsi
  unsigned int CurrentThreadCompositedDpiContext; // eax
  int v19; // eax
  unsigned __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r15
  struct tagTHREADINFO *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  int (*v26)(void); // rax
  __int64 v27; // r12
  __int64 (__fastcall *v28)(__int64, __int64, struct tagRECT *, __int64, __int64 (__fastcall *)(__int64, __int64, struct tagRECT *, __int64)); // rax
  unsigned int v29; // eax
  __int64 UserSessionState; // rax
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rdx
  __int64 v35; // r8
  char v36; // r13
  struct tagTHREADINFO *v37; // rax
  __int64 v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v42; // rax
  __int64 v43; // rdx
  __int64 v44; // r8
  LONG right; // ecx
  LONG left; // edx
  LONG v47; // eax
  LONG top; // eax
  LONG v49; // eax
  __int64 v50; // rax
  __int64 v51; // rdx
  __int64 v52; // r8
  struct tagMONITOR *v53; // rax
  HDC MonitorDC; // rax
  __int64 v55; // rcx
  __int64 SessionState; // rax
  __int64 v57; // rdx
  __int64 v58; // r8
  __int64 v59; // r8
  __int64 *v60; // rax
  __int64 v61; // rcx
  bool v62; // zf
  __int64 v63; // rcx
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // r8
  __int64 v67; // r8
  __int64 *v68; // rax
  __int64 v69; // rcx
  __int64 v70; // rax
  __int64 v71; // rdx
  __int64 v72; // r8
  __int64 v73; // rax
  __int64 v74; // rdx
  __int64 v75; // r8
  __int64 v76; // rax
  __int64 v77; // rax
  __int64 v78; // rdx
  __int64 v79; // r8
  struct _POINTL v80; // [rsp+30h] [rbp-A1h] BYREF
  ULONG_PTR BugCheckParameter3[2]; // [rsp+40h] [rbp-91h] BYREF
  __int64 *v82; // [rsp+50h] [rbp-81h]
  __int64 (__fastcall *v83)(__int64, __int64, struct tagRECT *, __int64); // [rsp+58h] [rbp-79h]
  __int64 v84; // [rsp+60h] [rbp-71h]
  __int64 v85; // [rsp+68h] [rbp-69h]
  struct tagTHREADINFO *v86; // [rsp+70h] [rbp-61h]
  PERESOURCE *v87; // [rsp+78h] [rbp-59h] BYREF
  char v88; // [rsp+80h] [rbp-51h]
  __int64 v89; // [rsp+88h] [rbp-49h]
  char v90; // [rsp+90h] [rbp-41h]
  __int64 v91; // [rsp+98h] [rbp-39h]
  char v92; // [rsp+A0h] [rbp-31h]
  char v93; // [rsp+A8h] [rbp-29h]
  unsigned __int64 v94; // [rsp+B0h] [rbp-21h] BYREF
  unsigned __int64 v95; // [rsp+B8h] [rbp-19h]
  tagRECT rcDst; // [rsp+C0h] [rbp-11h] BYREF
  struct tagRECT v97; // [rsp+D0h] [rbp-1h] BYREF

  v84 = a4;
  v5 = 0;
  v83 = a3;
  rcDst = 0LL;
  v80 = 0LL;
  v97 = 0LL;
  v86 = PtiCurrent();
  v9 = 0LL;
  v82 = 0LL;
  StyleWindow = 0LL;
  v85 = 0LL;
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
      v47 = lprcSrc2->right;
      rcDst.left = left;
      if ( rcDst.right >= v47 )
      {
        right = v47;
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
      v49 = lprcSrc2->bottom;
      rcDst.top = y;
      if ( rcDst.bottom >= v49 )
      {
        bottom = (unsigned int)v49;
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
  GrepLockVisRgn(*(_ERESOURCE ***)(SessionState + 88), v57, v58);
  v60 = LookupDC((__int64)a1, 1LL, v59);
  v82 = v60;
  v9 = (__int64)v60;
  if ( !v60 )
  {
LABEL_79:
    v73 = W32GetSessionState(v61);
    GrepUnlockVisRgn(*(_ERESOURCE ***)(v73 + 88), v74, v75);
    return v5;
  }
  v62 = (v60[6] & 0x4000) == 0;
  v63 = v60[10];
  v85 = v63;
  if ( !v62 )
  {
    StyleWindow = GetStyleWindow(v63);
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
      GreGetDCPoint(a1, 32, &v80);
      bottom = (unsigned int)(*(_DWORD *)(*((_QWORD *)StyleWindow + 5) + 88LL) + v80.x);
      v80.x += *(_DWORD *)(*((_QWORD *)StyleWindow + 5) + 88LL);
      v76 = *((_QWORD *)StyleWindow + 5);
      y = (unsigned int)(*(_DWORD *)(v76 + 92) + v80.y);
      v80.y += *(_DWORD *)(v76 + 92);
      goto LABEL_72;
    }
  }
  else
  {
    GreGetDCPoint(a1, 32, &v80);
  }
  bottom = (unsigned int)v80.x;
  y = (unsigned int)v80.y;
LABEL_72:
  rcDst.left += bottom;
  rcDst.right += bottom;
  rcDst.bottom += y;
  rcDst.top += y;
LABEL_3:
  v15 = 1;
  v16 = *(_QWORD *)(W32GetUserSessionState(bottom, y) + 58104);
  v17 = *(_QWORD *)(v16 + 104);
  while ( v17 )
  {
    v16 = *(unsigned int *)(*(_QWORD *)(v17 + 40) + 24LL);
    if ( (v16 & 1) == 0 )
    {
      goto LABEL_17;
    }
    CurrentThreadCompositedDpiContext = GetCurrentThreadCompositedDpiContext();
    GetMonitorRectForDpi(&v94, v17, (CurrentThreadCompositedDpiContext >> 8) & 0x1FF);
    v16 = (unsigned int)v94;
    if ( rcDst.left > (int)v94 )
    {
      v16 = (unsigned int)rcDst.left;
    }
    v19 = v95;
    v97.left = v16;
    if ( rcDst.right < (int)v95 )
    {
      v19 = rcDst.right;
    }
    v97.right = v19;
    if ( (int)v16 >= v19 )
    {
      goto LABEL_16;
    }
    v20 = HIDWORD(v94);
    if ( rcDst.top > SHIDWORD(v94) )
    {
      LODWORD(v20) = rcDst.top;
    }
    v21 = HIDWORD(v95);
    v97.top = v20;
    if ( rcDst.bottom < SHIDWORD(v95) )
    {
      v21 = (unsigned int)rcDst.bottom;
    }
    v97.bottom = v21;
    if ( (int)v20 >= (int)v21 )
    {
LABEL_16:
      v97 = 0LL;
      goto LABEL_17;
    }
    if ( a1 )
    {
      v53 = AdjustDisplayMonitor((struct tagMONITOR *)v17, &v97, v21);
      MonitorDC = (HDC)GetMonitorDC(v9, v53, v53 != (struct tagMONITOR *)v17);
      v22 = (__int64)MonitorDC;
      if ( !MonitorDC )
      {
        v77 = W32GetSessionState(v55);
        GrepUnlockVisRgn(*(_ERESOURCE ***)(v77 + 88), v78, v79);
        return 0LL;
      }
      v97.left -= v80.x;
      v97.right -= v80.x;
      v97.bottom -= v80.y;
      v97.top -= v80.y;
      GreIntersectClipRect(MonitorDC, v97.left, v97.top, v97.right, v97.bottom);
    }
    else
    {
      v22 = 0LL;
    }
    v23 = v86;
    BugCheckParameter3[1] = v17;
    BugCheckParameter3[0] = *((_QWORD *)v86 + 56);
    *((_QWORD *)v86 + 56) = BugCheckParameter3;
    _InterlockedAdd((volatile signed __int32 *)(v17 + 8), 1u);
    if ( a1 )
    {
      v42 = W32GetSessionState(v23);
      GrepUnlockVisRgn(*(_ERESOURCE ***)(v42 + 88), v43, v44);
    }
    if ( a5 )
    {
      v29 = v83(v17, v22, &v97, v84);
    }
    else
    {
      v25 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
      v26 = *(int (**)(void))(v25 + 2304);
      if ( !v26 || v26() < 0 )
      {
        goto LABEL_28;
      }
      v27 = *(_QWORD *)v17;
      v24 = *(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48);
      v28 = *(__int64 (__fastcall **)(__int64, __int64, struct tagRECT *, __int64, __int64 (__fastcall *)(__int64, __int64, struct tagRECT *, __int64)))(v24 + 2312);
      if ( !v28 )
      {
        v15 = 0;
        goto LABEL_28;
      }
      v29 = v28(v27, v22, &v97, v84, v83);
    }
    v15 = v29;
LABEL_28:
    UserSessionState = W32GetUserSessionState(v25, v24);
    v88 = 0;
    v87 = (PERESOURCE *)(UserSessionState + 43504);
    v33 = W32GetUserSessionState(v32, v31);
    v90 = 0;
    v89 = v33 + 43528;
    v91 = 0LL;
    v92 = 0;
    v93 = 0;
    if ( IS_USERCRIT_OWNED_SHAREDONLY() )
    {
      v93 = 1;
      DomainSharedBase<DLT_HANDLEMANAGER>::DomainExclusiveBase<>::ObjectLockBase<>::lock((__int64)&v87);
    }
    v36 = *(_BYTE *)(HMPheFromObject((_DWORD *)v17, v34, v35) + 25) & 1;
    if ( v92 && v93 && v87 )
    {
      ExReleaseResourceAndLeaveCriticalRegion(*v87);
    }
    v37 = PtiCurrent();
    v38 = Win32HM_UnlockFromThread<0>((ULONG_PTR)v37, BugCheckParameter3);
    BugCheckParameter3[1] = 0LL;
    BugCheckParameter3[0] = -1LL;
    if ( !v38 || v36 )
    {
      v15 = 0;
    }
    if ( v22 )
    {
      ReleaseCacheDC(v22, 0);
    }
    if ( !v15 )
    {
      goto LABEL_39;
    }
    if ( a1 )
    {
      v64 = W32GetSessionState(v40);
      GrepLockVisRgn(*(_ERESOURCE ***)(v64 + 88), v65, v66);
      v68 = LookupDC((__int64)a1, 1LL, v67);
      v82 = v68;
      if ( !v68 || (v69 = v85, v68[10] != v85) )
      {
        v70 = W32GetSessionState(v69);
        GrepUnlockVisRgn(*(_ERESOURCE ***)(v70 + 88), v71, v72);
LABEL_39:
        Win32HMThreadLockBase<tagMONITOR,0,1>::~Win32HMThreadLockBase<tagMONITOR,0,1>(BugCheckParameter3, v39);
        return 0LL;
      }
    }
    Win32HMThreadLockBase<tagMONITOR,0,1>::~Win32HMThreadLockBase<tagMONITOR,0,1>(BugCheckParameter3, v39);
LABEL_17:
    v17 = *(_QWORD *)(v17 + 56);
    v9 = (__int64)v82;
  }
  if ( a1 )
  {
    v50 = W32GetSessionState(v16);
    GrepUnlockVisRgn(*(_ERESOURCE ***)(v50 + 88), v51, v52);
  }
  return v15;
}
