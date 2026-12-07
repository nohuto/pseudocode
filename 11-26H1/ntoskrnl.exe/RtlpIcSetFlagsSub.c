/*
 * XREFs of RtlpIcSetFlagsSub
 * Callers:
 *     RtlpIcEmulateCcmpCtest
 *     RtlpIcEmulateGroup3Instruction
 *     RtlpIcEmulateGroup5Instruction
 *     RtlpIcExecuteAluOperation
 * Callees:
 *     RtlpIcSetFlagsZeroSignParity
 */

__int64 __fastcall RtlpIcSetFlagsSub(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v5; // r11
  __int64 v6; // r10
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 28) & 0x800) == 0 )
  {
    v5 = *(_BYTE *)(a1 + 1) - 1;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= 0xFFFFF7EF;
    v6 = a5 & a4 & a3 | ~a4 & (a5 | a3);
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= 16 * ((v6 >> 3) & 1 | (((((a5 ^ a4) & ~(a5 ^ a3)) >> v5) & 1) << 7));
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~1u;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= (v6 >> v5) & 1;
    return RtlpIcSetFlagsZeroSignParity(a1, a2, a3);
  }
  return result;
}
