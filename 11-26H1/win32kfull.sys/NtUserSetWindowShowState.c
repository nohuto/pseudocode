/*
 * XREFs of NtUserSetWindowShowState
 * Callers:
 *     <none>
 * Callees:
 *     ??$ReadFromUser@UtagRECT@@@UmpDetail@@YA?AUtagRECT@@PEBU1@@Z
 *     ??0?$Win32HMThreadLockAlways@UtagHOOK@@@@QEAA@PEAUtagTHREADINFO@@PEAUtagHOOK@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?_MonitorFromWindowInternal@@YAPEAUtagMONITOR@@PEAUtagWND@@KH@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     ?xxxSetWindowShowState@@YA_NPEAUtagWND@@EPEAUtagRECT@@@Z
 *     __security_check_cookie
 *     GetMonitorWorkRectForWindow
 *     IAMThreadAccessGranted
 *     IntersectRect
 *     SetLastNtError
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserSetWindowShowState(__int64 a1, unsigned int a2, int a3, volatile void *a4)
{
  BOOL v7; // r14d
  RECT *p_rcSrc1; // r12
  const struct tagTHREADINFO *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  struct tagWND *v13; // rsi
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 v17; // r9
  const struct tagWND *v18; // r15
  int v19; // ecx
  __int64 v20; // rdx
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // r9
  const struct tagTHREADINFO *v24; // rax
  __int64 v25; // rbx
  struct tagMONITOR *v26; // rax
  __int64 v27; // rcx
  __int64 v28; // rax
  unsigned int CurrentThreadDpiAwarenessContext; // eax
  ULONG_PTR BugCheckParameter3[2]; // [rsp+20h] [rbp-98h] BYREF
  unsigned int v32; // [rsp+30h] [rbp-88h]
  tagRECT rcDst; // [rsp+48h] [rbp-70h] BYREF
  RECT rcSrc2; // [rsp+58h] [rbp-60h] BYREF
  RECT *v35; // [rsp+68h] [rbp-50h]
  RECT rcSrc1; // [rsp+70h] [rbp-48h] BYREF

  v32 = a2;
  v7 = 0;
  p_rcSrc1 = 0LL;
  v9 = (const struct tagTHREADINFO *)EnterCrit(0LL, 1LL);
  v10 = ValidateHwnd(a1);
  v13 = (struct tagWND *)v10;
  if ( v10 )
  {
    v12 = *(_QWORD *)(v10 + 40);
    v14 = *(_WORD *)(v12 + 42) & 0x2FFF;
    if ( v14 != 669 && v14 != 671 )
    {
      Win32HMThreadLockAlways<tagHOOK>::Win32HMThreadLockAlways<tagHOOK>(BugCheckParameter3, (__int64)v9, (__int64)v13);
      v18 = *(const struct tagWND **)(*((_QWORD *)PtiCurrent() + 61) + 5480LL);
      if ( v18
        && (LOBYTE(v21) = IAMThreadAccessGranted(v9, v15, v16, v17), v21)
        && *((_QWORD *)v9 + 57) == *(_QWORD *)(*((_QWORD *)v18 + 2) + 456LL) )
      {
        v24 = (const struct tagTHREADINFO *)*((_QWORD *)v13 + 2);
        if ( v24 != v9 )
        {
          if ( *((_QWORD *)v24 + 88) )
          {
            v19 = 5023;
            goto LABEL_6;
          }
          if ( a3 )
          {
            v19 = 1004;
            goto LABEL_6;
          }
          v25 = v32;
          if ( v32 <= 5 )
          {
            if ( !a4 )
            {
              goto LABEL_24;
            }
            rcSrc1 = (RECT)*UmpDetail::ReadFromUser<tagRECT>(&rcSrc2, a4);
            p_rcSrc1 = &rcSrc1;
            v35 = &rcSrc1;
            v26 = _MonitorFromWindowInternal(v13, 2u, 1);
            if ( v26 )
            {
              rcSrc2 = (RECT)*GetMonitorWorkRectForWindow((__m128i *)&rcSrc2, (__int64)v26, v18);
              rcDst = 0LL;
              if ( IntersectRect(&rcDst, &rcSrc1, &rcSrc2) )
              {
                v28 = *(_QWORD *)&rcDst.left - *(_QWORD *)&rcSrc1.left;
                if ( *(_QWORD *)&rcDst.left == *(_QWORD *)&rcSrc1.left )
                {
                  v28 = *(_QWORD *)&rcDst.right - *(_QWORD *)&rcSrc1.right;
                }
                if ( !v28 )
                {
                  CurrentThreadDpiAwarenessContext = W32GetCurrentThreadDpiAwarenessContext(v27);
                  if ( !(unsigned __int8)ShouldVirtualizeWindowRect((__int64)v13, CurrentThreadDpiAwarenessContext)
                    || (unsigned int)TransformRectBetweenCoordinateSpaces(
                                       (__int64)&rcSrc1,
                                       (__int64)&rcSrc1,
                                       (__int64)v13,
                                       (__int64)v18) )
                  {
LABEL_24:
                    LOBYTE(v22) = byte_14036E658[v25];
                    v7 = xxxSetWindowShowState(v13, v22, p_rcSrc1, v23);
                    goto LABEL_25;
                  }
                }
              }
            }
          }
        }
        v19 = 87;
      }
      else
      {
        v19 = 5;
      }
LABEL_6:
      UserSetLastError(v19);
LABEL_25:
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v20);
    }
  }
  UserSessionSwitchLeaveCrit(v12, v11);
  return v7;
}
