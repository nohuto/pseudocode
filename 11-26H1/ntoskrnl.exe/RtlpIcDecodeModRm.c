/*
 * XREFs of RtlpIcDecodeModRm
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
 *     RtlpIcEmulatePush2Pop2
 *     RtlpIcEmulateSetcc
 *     RtlpIcEmulateShiftDouble
 *     RtlpIcEmulateSseLogical
 *     RtlpIcEmulateTestModRm
 *     RtlpIcEmulateXchgModRm
 * Callees:
 *     RtlpIcFetchInstructionBytes
 */

__int64 __fastcall RtlpIcDecodeModRm(unsigned __int8 *a1, __int64 a2, int *a3)
{
  int v3; // esi
  unsigned __int8 *v5; // rdi
  __int64 result; // rax
  _DWORD *v7; // r9
  unsigned __int8 v8; // cl
  char v9; // cl

  v3 = *a3;
  if ( a2 )
  {
    *a3 = v3 + a1[22];
    return 0LL;
  }
  v5 = a1 + 32;
  result = RtlpIcFetchInstructionBytes((__int64)a1, a1 + 32, 1, a3);
  if ( (int)result >= 0 )
  {
    if ( *v5 >> 6 == 3
      || (*v5 & 7) != 4
      || (result = RtlpIcFetchInstructionBytes((__int64)a1, a1 + 33, 1, v7), (int)result >= 0) )
    {
      v8 = *v5;
      if ( *v5 < 0x40u && ((v8 & 7) == 5 || (a1[33] & 7) == 5) || (v9 = v8 >> 6, v9 == 2) )
      {
        result = RtlpIcFetchInstructionBytes((__int64)a1, a1 + 36, 4, v7);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      else if ( v9 == 1 )
      {
        result = RtlpIcFetchInstructionBytes((__int64)a1, a1 + 36, 1, v7);
        if ( (int)result < 0 )
        {
          return result;
        }
        *((_DWORD *)a1 + 9) = (char)a1[36];
      }
      a1[22] = *(_BYTE *)v7 - v3;
      return 0LL;
    }
  }
  return result;
}
