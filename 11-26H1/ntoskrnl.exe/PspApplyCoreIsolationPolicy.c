/*
 * XREFs of PspApplyCoreIsolationPolicy
 * Callers:
 *     NtSetInformationProcess
 * Callees:
 *     KeEnableCoreIsolationMitigationPolicyThread
 *     PspLockProcessShared
 *     PspUnlockProcessShared
 */

_QWORD *__fastcall PspApplyCoreIsolationPolicy(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rbp
  _QWORD *i; // rbx

  CurrentThread = KeGetCurrentThread();
  PspLockProcessShared(a1, (__int64)CurrentThread);
  _m_prefetchw((const void *)(a1 + 2008));
  if ( (_InterlockedOr((volatile signed __int32 *)(a1 + 2008), 1u) & 1) == 0 )
  {
    for ( i = *(_QWORD **)(a1 + 880); i != (_QWORD *)(a1 + 880); i = (_QWORD *)*i )
    {
      KeEnableCoreIsolationMitigationPolicyThread((__int64)(i - 175));
    }
  }
  return PspUnlockProcessShared(a1, (__int64)CurrentThread);
}
