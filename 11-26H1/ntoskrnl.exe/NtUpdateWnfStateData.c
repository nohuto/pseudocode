/*
 * XREFs of NtUpdateWnfStateData
 * Callers:
 *     DifNtUpdateWnfStateDataWrapper
 *     SepSecureBootCheckForUpdates
 * Callees:
 *     ExpNtUpdateWnfStateData
 */

NTSTATUS NtUpdateWnfStateData(
        PCWNF_STATE_NAME StateName,
        const void *Buffer,
        ULONG Length,
        PCWNF_TYPE_ID TypeId,
        PCSID ExplicitScope,
        WNF_CHANGE_STAMP MatchingChangeStamp,
        LOGICAL CheckStamp)
{
  return ExpNtUpdateWnfStateData(
           (volatile void *)StateName,
           (void *)Buffer,
           Length,
           (volatile void *)TypeId,
           (__int64)ExplicitScope,
           MatchingChangeStamp,
           CheckStamp,
           1);
}
