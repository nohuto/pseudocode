/*
 * XREFs of RtlpIcSetFlagsZeroSignParity
 * Callers:
 *     RtlpIcEmulateGroup2Instruction
 *     RtlpIcEmulateShiftDouble
 *     RtlpIcSetFlagsAdd
 *     RtlpIcSetFlagsLogical
 *     RtlpIcSetFlagsSub
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpIcSetFlagsZeroSignParity(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned __int8 v3; // r10
  int v4; // r11d
  __int64 v5; // r9
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 28) & 0x800) == 0 )
  {
    v3 = *(_BYTE *)(a1 + 1);
    v4 = *((unsigned __int8 *)RtlpIcParityLookupTable + (unsigned __int8)a3);
    v5 = a3 >> (v3 - 1);
    if ( v3 < 0x40u )
    {
      a3 &= (1LL << v3) - 1;
    }
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= 0xFFFFFF3B;
    result = a3 == 0 ? 0x10 : 0;
    *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= 4 * (v4 | result | (32 * (v5 & 1)));
  }
  return result;
}
