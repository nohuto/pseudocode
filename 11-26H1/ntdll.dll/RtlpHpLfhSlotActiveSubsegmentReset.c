/*
 * XREFs of RtlpHpLfhSlotActiveSubsegmentReset
 * Callers:
 *     RtlpHpLfhPrivateSlotShutdown
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpHpLfhSlotActiveSubsegmentReset(__int64 a1)
{
  __int64 v1; // rax
  unsigned __int64 v2; // rcx
  __int64 result; // rax

  v1 = _InterlockedExchange64((volatile __int64 *)(a1 + 56), 0LL);
  v2 = v1 & 0xFFFFFFFFFFFFF000uLL;
  if ( (v1 & 0xFFF) == 0 )
  {
    v2 = 0LL;
  }
  result = v1 & 0xFFF;
  if ( (_DWORD)result )
  {
    *(_WORD *)(v2 + 32) += result;
  }
  return result;
}
