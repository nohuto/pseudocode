/*
 * XREFs of RtlpHpLfhSlotActiveSubsegmentReset
 * Callers:
 *     RtlpHpLfhPrivateSlotShutdown
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpLfhSlotActiveSubsegmentReset(__int64 a1)
{
  __int64 result; // rax
  unsigned __int64 v2; // r8
  __int64 v3; // [rsp+8h] [rbp+8h]

  v3 = _InterlockedExchange64((volatile __int64 *)(a1 + 56), 0LL);
  result = v3 & 0xFFF;
  if ( (v3 & 0xFFF) != 0 )
  {
    v2 = v3 & 0xFFFFFFFFFFFFF000uLL & -(__int64)((v3 & 0xFFF) != 0);
    *(_WORD *)(v2 + 32) += v3 & 0xFFF;
  }
  return result;
}
