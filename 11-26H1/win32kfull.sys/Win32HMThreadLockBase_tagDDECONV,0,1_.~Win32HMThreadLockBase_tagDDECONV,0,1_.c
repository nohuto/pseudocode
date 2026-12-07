/*
 * XREFs of ??1?$Win32HMThreadLockBase@UtagDDECONV@@$0A@$00@@QEAA@XZ
 * Callers:
 *     ?xxxCleanupDdeConv@@YAXPEAUtagWND@@@Z
 *     xxxDDETrackGetMessageHook
 *     xxxDDETrackWindowDying
 * Callees:
 *     ??$Win32HM_UnlockFromThread@$0A@@@YAPEAU_HEAD@@PEAUtagTHREADINFO@@PEAU_Win32HMThreadLockItem@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void __fastcall Win32HMThreadLockBase<tagDDECONV,0,1>::~Win32HMThreadLockBase<tagDDECONV,0,1>(
        _QWORD *BugCheckParameter3)
{
  struct tagTHREADINFO *v2; // rax

  if ( *BugCheckParameter3 != -1LL )
  {
    v2 = PtiCurrent();
    Win32HM_UnlockFromThread<0>((ULONG_PTR)v2, BugCheckParameter3);
  }
}
