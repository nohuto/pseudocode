/*
 * XREFs of RtlpIcSignExtendOperandValue
 * Callers:
 *     RtlpIcEmulateAccumulatorImmediate
 *     RtlpIcEmulateBitTest
 *     RtlpIcEmulateCcmpCtest
 *     RtlpIcEmulateCmovcc
 *     RtlpIcEmulateDiv
 *     RtlpIcEmulateGroup0Instruction
 *     RtlpIcEmulateIdiv
 *     RtlpIcEmulateImul
 *     RtlpIcEmulateMov
 *     RtlpIcEmulateMovModRm
 *     RtlpIcEmulateMul
 *     RtlpIcEmulateShiftDouble
 *     RtlpIcEmulateTestModRm
 *     RtlpIcEmulateXchgModRm
 *     RtlpIcReadOperandValue
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlpIcSignExtendOperandValue(__int64 a1, __int64 a2)
{
  char v2; // al

  v2 = *(_BYTE *)(a1 + 1);
  switch ( v2 )
  {
    case 8:
      return (char)a2;
    case 16:
      return (__int16)a2;
    case 32:
      return (int)a2;
  }
  return a2;
}
