/*
 * XREFs of RtlpIcEmulateMovRegImm
 * Callers:
 *     RtlpIcEmulateMap0Instruction
 * Callees:
 *     RtlpIcFetchImmediateOperand
 *     RtlpIcSetImmediateOperandSize
 *     RtlpIcWriteRegisterValue
 */

__int64 __fastcall RtlpIcEmulateMovRegImm(__int64 a1, __int64 a2, char a3, _DWORD *a4)
{
  _DWORD *v4; // r11
  __int64 result; // rax

  v4 = a4;
  if ( !a2 )
  {
    if ( (a3 & 8) == 0 )
    {
      *(_BYTE *)(a1 + 1) = 8;
    }
    RtlpIcSetImmediateOperandSize(a1, 16, 32, 64);
  }
  result = RtlpIcFetchImmediateOperand(a1, a2, v4);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      RtlpIcWriteRegisterValue(
        a1,
        a2,
        a3 & 7,
        *(_BYTE *)(a1 + 25) & 1,
        (*(_BYTE *)(a1 + 26) & 0x10) != 0,
        *(_QWORD *)(a1 + 40));
    }
    return 0LL;
  }
  return result;
}
