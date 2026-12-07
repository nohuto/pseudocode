/*
 * XREFs of CarCleanup
 * Callers:
 *     CarReportUnusualShutdown
 *     VfVolatileClearDifRuleClass
 *     VfVolatileSetDifRuleClass
 * Callees:
 *     CarDeleteRuleViolationDB
 *     EtwUnregister
 *     KeDeregisterBugCheckReasonCallback
 *     McGenEventUnregister_EtwUnregister
 *     memset_0
 */

__int64 CarCleanup()
{
  __int64 result; // rax
  REGHANDLE v1; // rcx

  result = (unsigned int)CarInitialized;
  if ( CarInitialized )
  {
    CarDeleteRuleViolationDB();
    if ( CarLogInitialized )
    {
      v1 = qword_140E08F30;
      qword_140E08F30 = 0LL;
      dword_140E08F10 = 0;
      EtwUnregister(v1);
      CarLogInitialized = 0;
      McGenEventUnregister_EtwUnregister();
    }
    KeDeregisterBugCheckReasonCallback(&CarBugCheckCallback);
    CarBugCheckCallback.CallbackRoutine = 0LL;
    memset_0(&CarViolationSnapshot, 0, 0x80uLL);
    return (unsigned int)_InterlockedExchange(&CarInitialized, 0);
  }
  return result;
}
