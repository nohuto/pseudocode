/*
 * XREFs of IopBugCheckProgressEfiVariableServicesAvailable
 * Callers:
 *     IoSaveBugCheckProgress
 *     IoSaveInitialBugCheckProgress
 *     IoSetBugCheckProgressAndFlag
 *     IoSetBugCheckProgressFlag
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeFrozenProcessorCount
 */

bool IopBugCheckProgressEfiVariableServicesAvailable()
{
  __int64 v0; // rcx
  bool result; // al

  result = BugCheckProgressEfiSafeToCall
        && (v0 = (unsigned int)KeNumberProcessors_0 - (unsigned int)KeFrozenProcessorCount(), (unsigned int)v0 <= 1)
        && !BugCheckProgressEfiCalled
        && (unsigned __int8)guard_dispatch_icall_no_overrides(v0) == 0;
  return result;
}
