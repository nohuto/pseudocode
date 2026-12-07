/*
 * XREFs of RtlpIcWriteRegisterValue
 * Callers:
 *     RtlpIcEmulateAccumulatorImmediate
 *     RtlpIcEmulateBitScan
 *     RtlpIcEmulateCmovcc
 *     RtlpIcEmulateDiv
 *     RtlpIcEmulateGroup2Instruction
 *     RtlpIcEmulateIdiv
 *     RtlpIcEmulateImul
 *     RtlpIcEmulateLeaModRm
 *     RtlpIcEmulateMov
 *     RtlpIcEmulateMovModRm
 *     RtlpIcEmulateMovRegImm
 *     RtlpIcEmulateMovWithExtension
 *     RtlpIcEmulateMul
 *     RtlpIcEmulateSetcc
 *     RtlpIcEmulateXchgModRm
 *     RtlpIcWriteBackResult
 * Callees:
 *     RtlpIcGetRegisterAddressByIndex
 */

char __fastcall RtlpIcWriteRegisterValue(__int64 a1, __int64 a2, unsigned int a3, char a4, char a5, __int64 a6)
{
  _BYTE *RegisterAddressByIndex; // rdx
  char result; // al

  RegisterAddressByIndex = (_BYTE *)RtlpIcGetRegisterAddressByIndex(a1, a2, a3, a4, a5, 1);
  result = *(_BYTE *)(a1 + 1);
  switch ( result )
  {
    case 8:
      result = a6;
      *RegisterAddressByIndex = a6;
      break;
    case 16:
      result = a6;
      *(_WORD *)RegisterAddressByIndex = a6;
      break;
    case 32:
      result = a6;
      *(_QWORD *)RegisterAddressByIndex = (unsigned int)a6;
      break;
    default:
      *(_QWORD *)RegisterAddressByIndex = a6;
      break;
  }
  return result;
}
