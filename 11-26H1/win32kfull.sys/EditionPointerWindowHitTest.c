/*
 * XREFs of EditionPointerWindowHitTest
 * Callers:
 *     <none>
 * Callees:
 *     ??$ManualUnlock@X@?$Win32HMThreadLockBase@UtagCURSOR@@$00$00@@QEAAPEAUtagCURSOR@@XZ
 *     ??$Win32HM_LockIntoThread@$00@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMOptionalThreadLock@UtagHOOK@@@@QEAA@XZ
 *     ?xxxPointerWindowHitTest@@YAPEAUHWND__@@PEAUtagTHREADINFO@@PEAUtagWND@@I_K_JUtagPOINT@@PEAHW4WindowHitTestOption@@PEBUtagPOINTEREVENTINT@@2PEAU4@@Z
 *     HMValidateHandleNoSecure
 *     memset_0
 */

_OWORD *__fastcall EditionPointerWindowHitTest(
        _OWORD *a1,
        const struct tagTHREADINFO *a2,
        __int64 a3,
        int a4,
        int a5,
        __int64 a6,
        __int64 a7,
        struct tagPOINT a8,
        int *a9,
        __int64 a10,
        __int64 a11,
        struct tagPOINT *a12)
{
  struct tagWND *v15; // rdi
  __int64 v16; // rdx
  int v17; // edi
  __int64 v18; // rdi
  __int64 v19; // rdx
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  ULONG_PTR BugCheckParameter3[2]; // [rsp+68h] [rbp-69h] BYREF
  _OWORD v28[5]; // [rsp+78h] [rbp-59h] BYREF
  __int128 v29; // [rsp+C8h] [rbp-9h]
  __int128 v30; // [rsp+D8h] [rbp+7h]

  BugCheckParameter3[1] = 0LL;
  BugCheckParameter3[0] = -1LL;
  if ( a4 )
  {
    v15 = *(struct tagWND **)(a3 + 80);
  }
  else
  {
    v15 = *(struct tagWND **)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(W32GetUserSessionState((_DWORD)a1, (_DWORD)a2, a3)
                                                                + 19840)
                                                    + 488LL)
                                        + 8LL)
                            + 24LL);
    Win32HM_LockIntoThread<1>((__int64)a2, (__int64)v15, (__int64 *)BugCheckParameter3);
  }
  v17 = (unsigned int)xxxPointerWindowHitTest(a2, v15, a5, a6, a7, a8, a9, a4 != 0 ? 5 : 1, a10, a11, a12);
  if ( !a4 )
  {
    Win32HMThreadLockBase<tagCURSOR,1,1>::ManualUnlock<void>(BugCheckParameter3, v16);
  }
  v18 = HMValidateHandleNoSecure(v17, 1);
  memset_0(v28, 0, 0x70uLL);
  if ( v18 )
  {
    LODWORD(v28[0]) = 4;
    *(_QWORD *)&v29 = v18;
    HIDWORD(v29) = 2;
  }
  v20 = v28[1];
  *a1 = v28[0];
  v21 = v28[2];
  a1[1] = v20;
  v22 = v28[3];
  a1[2] = v21;
  v23 = v28[4];
  a1[3] = v22;
  v24 = v29;
  a1[4] = v23;
  v25 = v30;
  a1[5] = v24;
  a1[6] = v25;
  Win32HMOptionalThreadLock<tagHOOK>::~Win32HMOptionalThreadLock<tagHOOK>(BugCheckParameter3, v19);
  return a1;
}
