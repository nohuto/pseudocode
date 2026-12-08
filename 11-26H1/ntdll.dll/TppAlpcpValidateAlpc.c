/*
 * XREFs of TppAlpcpValidateAlpc
 * Callers:
 *     TpAlpcUnregisterCompletionList
 *     TpReleaseAlpcCompletion
 *     TpWaitForAlpcCompletion
 * Callees:
 *     TppRaiseInvalidParameter
 *     TppValidateCleanupGroupMember
 */

__int64 __fastcall TppAlpcpValidateAlpc(PTP_ALPC a1, int a2, int a3)
{
  int v3; // r10d
  __int64 v4; // r9

  v3 = a3;
  if ( a1
    && TppValidateCleanupGroupMember((__int64)&a1->CleanupGroupMember, a2)
    && *(__int64 (__fastcall ***)())(v4 + 80) == TppAlpcpCleanupGroupMemberVFuncs
    && !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    return 1LL;
  }
  if ( v3 || !NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    TppRaiseInvalidParameter();
  }
  return 0LL;
}
