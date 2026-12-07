/*
 * XREFs of PopCheckDisabledReason
 * Callers:
 *     PopEnableHiberFile
 * Callees:
 *     PopGetReasonListByReasonCode
 */

char __fastcall PopCheckDisabledReason(int a1)
{
  __int64 ReasonListByReasonCode; // rax
  char v2; // r10

  ReasonListByReasonCode = PopGetReasonListByReasonCode(a1);
  if ( ReasonListByReasonCode && *(_BYTE *)(ReasonListByReasonCode + 19) )
  {
    return 1;
  }
  return v2;
}
