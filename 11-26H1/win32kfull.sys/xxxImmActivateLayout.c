/*
 * XREFs of ?xxxImmActivateLayout@@YAXPEAUtagTHREADINFO@@PEAUtagKL@@@Z
 * Callers:
 *     ?xxxImmActivateAndUnloadThreadsLayout@@YAXPEAPEAUtagTHREADINFO@@IPEAUtagTLBLOCK@@PEAUtagKL@@K@Z
 *     ?xxxImmActivateThreadsLayout@@YAHPEAUtagTHREADINFO@@PEAUtagTLBLOCK@@PEAUtagKL@@@Z
 *     EditionImmActivateLayout
 * Callees:
 *     ??$Win32HM_LockIntoThread@$0A@@@YAXPEAUtagTHREADINFO@@PEAU_HEAD@@PEAU_Win32HMThreadLockItem@@@Z
 *     ??1?$Win32HMThreadLockAlways@UtagWND@@@@QEAA@XZ
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     xxxSendMessage
 */

void __fastcall xxxImmActivateLayout(struct tagTHREADINFO *a1, void ***a2)
{
  char *v2; // rsi
  struct tagTHREADINFO *v5; // rax
  __int64 v6; // rdx
  ULONG_PTR BugCheckParameter3[3]; // [rsp+20h] [rbp-18h] BYREF

  v2 = (char *)a1 + 472;
  if ( *((void ****)a1 + 59) != a2 )
  {
    if ( *((_QWORD *)a1 + 102) )
    {
      v5 = PtiCurrent();
      Win32HM_LockIntoThread<0>((__int64)v5, *((_QWORD *)a1 + 102), BugCheckParameter3);
      xxxSendMessage(*((_SLIST_HEADER ***)a1 + 102), 647LL, 0x19uLL, a2[5]);
      Win32HMThreadLockAlways<tagWND>::~Win32HMThreadLockAlways<tagWND>(BugCheckParameter3, v6);
    }
    BugCheckParameter3[0] = (ULONG_PTR)v2;
    BugCheckParameter3[1] = (ULONG_PTR)a2;
    HMAssignmentLock((__int64)BugCheckParameter3, 0LL);
  }
}
