/*
 * XREFs of RtlpIcSetFlagsAdd
 * Callers:
 *     RtlpIcEmulateGroup5Instruction
 *     RtlpIcExecuteAluOperation
 * Callees:
 *     RtlpIcSetFlagsZeroSignParity
 */

__int64 __fastcall RtlpIcSetFlagsAdd(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  char v7; // bl
  __int64 v8; // r11
  __int64 v9; // rcx
  __int64 v10; // r9
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 28) & 0x800) == 0 )
  {
    v7 = *(_BYTE *)(a1 + 1) - 1;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= 0xFFFFF7EF;
    v8 = a5 ^ a4;
    v9 = ~(a5 ^ a4);
    v10 = a4 & v9;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= 16
                                             * (((((v9 & (a4 ^ a3)) >> v7) & 1) << 7) | ((unsigned __int8)(v10 >> 3) | (unsigned __int8)((~a3 >> 3) & ((a5 >> 3) ^ (a4 >> 3)))) & 1);
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~1u;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= ((v10 | v8 & ~a3) >> v7) & 1;
    return RtlpIcSetFlagsZeroSignParity(a1, a2, a3);
  }
  return result;
}
