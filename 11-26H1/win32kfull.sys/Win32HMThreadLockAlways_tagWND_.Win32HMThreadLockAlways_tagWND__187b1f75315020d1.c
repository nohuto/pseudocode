/*
 * XREFs of ??$?0VSharedUserObjPointerFieldspwndParent@tagWND@@@?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@PEAUtagTHREADINFO@@AEAV?$SharedUserObjPointerFieldspwndParent@UtagWND@@@tagWND@@@Z
 * Callers:
 *     xxxCreateWindowEx
 *     xxxRealDefWindowProc
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 */

_QWORD *__fastcall Win32HMThreadLockAlways<tagWND>::Win32HMThreadLockAlways<tagWND>(
        _QWORD *a1,
        __int64 a2,
        __int64 *a3)
{
  Win32HM_LockIntoThread<0>(a2, *a3, a1);
  return a1;
}
