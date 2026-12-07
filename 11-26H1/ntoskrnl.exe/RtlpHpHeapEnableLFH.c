/*
 * XREFs of RtlpHpHeapEnableLFH
 * Callers:
 *     ExpHeapInitLfhStartCallback
 *     ExpPoolPhase1Init
 * Callees:
 *     RtlpHpLfhContextEnable
 */

__int64 __fastcall RtlpHpHeapEnableLFH(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 20) & 0x400000) == 0 )
  {
    NT_ASSERT("Heap->GlobalFlags & 0x00400000");
  }
  result = RtlpHpLfhContextEnable(a1 + 960, &dword_140E6C318);
  if ( (int)result >= 0 )
  {
    _InterlockedAnd((volatile signed __int32 *)(a1 + 20), 0xFFBFFFFF);
  }
  return result;
}
