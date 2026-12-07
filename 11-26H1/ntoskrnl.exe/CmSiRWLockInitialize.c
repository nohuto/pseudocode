/*
 * XREFs of CmSiRWLockInitialize
 * Callers:
 *     ??0RTLP_FLS_CALLBACK_ENTRY@@QEAA@XZ
 *     CmFcManagerInitialize
 *     DbgkpInitializePhase0
 *     PspInitPhase0
 *     RtlHpHeapManagerInitialize
 *     RtlpHpHeapCreate
 *     SleepstudyHelperCreateLibraryEx
 *     SshInitialize
 *     SshpAlpcInitialize
 *     SshpSessionManagerInitialize
 * Callees:
 *     <none>
 */

void __stdcall CmSiRWLockInitialize(PRTL_RUN_ONCE RunOnce)
{
  RunOnce->Value = 0LL;
}
