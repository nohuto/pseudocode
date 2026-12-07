/*
 * XREFs of RtlpIcSetFlagsLogical
 * Callers:
 *     RtlpIcEmulateCcmpCtest
 *     RtlpIcEmulateGroup3Instruction
 *     RtlpIcEmulateTestModRm
 *     RtlpIcExecuteAluOperation
 * Callees:
 *     RtlpIcSetFlagsZeroSignParity
 */

__int64 __fastcall RtlpIcSetFlagsLogical(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 28) & 0x800) == 0 )
  {
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= 0xFFFFF7FE;
    return RtlpIcSetFlagsZeroSignParity(a1, a2, a3);
  }
  return result;
}
