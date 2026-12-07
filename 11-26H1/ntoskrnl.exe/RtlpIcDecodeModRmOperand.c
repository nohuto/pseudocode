/*
 * XREFs of RtlpIcDecodeModRmOperand
 * Callers:
 *     RtlpIcEmulateBitScan
 *     RtlpIcEmulateBitTest
 *     RtlpIcEmulateCcmpCtest
 *     RtlpIcEmulateCmovcc
 *     RtlpIcEmulateGroup0Instruction
 *     RtlpIcEmulateGroup11Instruction
 *     RtlpIcEmulateGroup1Instruction
 *     RtlpIcEmulateGroup2Instruction
 *     RtlpIcEmulateGroup3Instruction
 *     RtlpIcEmulateGroup5Instruction
 *     RtlpIcEmulateImul
 *     RtlpIcEmulateLeaModRm
 *     RtlpIcEmulateMovModRm
 *     RtlpIcEmulateMovWithExtension
 *     RtlpIcEmulatePopModRm
 *     RtlpIcEmulateSetcc
 *     RtlpIcEmulateShiftDouble
 *     RtlpIcEmulateSseLogical
 *     RtlpIcEmulateTestModRm
 *     RtlpIcEmulateXchgModRm
 * Callees:
 *     RtlpIcGetRegisterAddressByIndex
 */

__int64 __fastcall RtlpIcDecodeModRmOperand(__int64 a1, __int64 a2, __int64 *a3, _BYTE *a4, _BYTE *a5)
{
  __int64 v5; // r13
  unsigned __int8 v7; // cl
  __int64 RegisterAddressByIndex; // rdi
  unsigned __int64 v12; // r15
  unsigned __int8 v13; // dl
  __int64 result; // rax
  bool v15; // zf

  v5 = 0LL;
  v7 = *(_BYTE *)(a1 + 32);
  *a4 = *(_BYTE *)(a2 + 16);
  *a5 = 0;
  if ( v7 >> 6 == 3 )
  {
    RegisterAddressByIndex = RtlpIcGetRegisterAddressByIndex(
                               a1,
                               a2,
                               v7 & 7,
                               *(_BYTE *)(a1 + 25) & 1,
                               (*(_BYTE *)(a1 + 26) & 0x10) != 0,
                               1);
    *a4 = 0;
    *a5 = 1;
  }
  else if ( (v7 & 7) == 4 )
  {
    v12 = *(unsigned __int8 *)(a1 + 33);
    v13 = *(_BYTE *)(a1 + 33) & 7;
    if ( v13 != 5 || (RegisterAddressByIndex = 0LL, v7 >= 0x40u) )
    {
      RegisterAddressByIndex = *(_QWORD *)RtlpIcGetRegisterAddressByIndex(
                                            a1,
                                            a2,
                                            v13,
                                            *(_BYTE *)(a1 + 25) & 1,
                                            (*(_BYTE *)(a1 + 26) & 0x10) != 0,
                                            0);
    }
    if ( (v12 & 0x38) != 0x20 || (*(_BYTE *)(a1 + 25) & 2) != 0 || (*(_BYTE *)(a1 + 26) & 0x20) != 0 )
    {
      v5 = *(_QWORD *)RtlpIcGetRegisterAddressByIndex(
                        a1,
                        a2,
                        ((unsigned __int8)v12 >> 3) & 7,
                        (*(_BYTE *)(a1 + 25) & 2) != 0,
                        (*(_BYTE *)(a1 + 26) & 0x20) != 0,
                        0) << (v12 >> 6);
    }
  }
  else if ( v7 < 0x40u && (v7 & 7) == 5 )
  {
    RegisterAddressByIndex = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 248LL) + *(unsigned __int8 *)(a1 + 24);
  }
  else
  {
    RegisterAddressByIndex = *(_QWORD *)RtlpIcGetRegisterAddressByIndex(
                                          a1,
                                          a2,
                                          v7 & 7,
                                          *(_BYTE *)(a1 + 25) & 1,
                                          (*(_BYTE *)(a1 + 26) & 0x10) != 0,
                                          0);
  }
  result = RegisterAddressByIndex + v5 + *(int *)(a1 + 36);
  v15 = *(_BYTE *)a1 == 32;
  *a3 = result;
  if ( v15 )
  {
    result = (unsigned int)result;
    *a3 = (unsigned int)result;
  }
  return result;
}
