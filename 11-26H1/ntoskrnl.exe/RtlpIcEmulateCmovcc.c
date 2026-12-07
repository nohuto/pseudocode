/*
 * XREFs of RtlpIcEmulateCmovcc
 * Callers:
 *     RtlpIcEmulateMap1Instruction
 * Callees:
 *     RtlpIcAccessMemory
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcEvaluateConditionCode
 *     RtlpIcGetRegisterAddressByIndex
 *     RtlpIcSignExtendOperandValue
 *     RtlpIcWriteRegisterValue
 */

__int64 __fastcall RtlpIcEmulateCmovcc(__int64 a1, __int64 a2, char a3, int *a4)
{
  __int64 result; // rax
  unsigned int v8; // esi
  bool v9; // al
  __int64 v10; // rax
  __int64 *RegisterAddressByIndex; // rax
  unsigned int v12; // ecx
  char v13; // r9
  unsigned int v14; // r8d
  char v15; // [rsp+40h] [rbp-20h] BYREF
  char v16[7]; // [rsp+41h] [rbp-1Fh] BYREF
  __int64 v17; // [rsp+48h] [rbp-18h] BYREF
  volatile void *v18; // [rsp+50h] [rbp-10h] BYREF

  result = RtlpIcDecodeModRm((unsigned __int8 *)a1, a2, a4);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      v17 = 0LL;
      v18 = 0LL;
      v16[0] = 0;
      v15 = 0;
      RtlpIcDecodeModRmOperand(a1, a2, (__int64 *)&v18, v16, &v15);
      result = RtlpIcAccessMemory(a2, &v17, v18, v16[0], v15, *(_BYTE *)(a1 + 1) >> 3, 0);
      if ( (int)result < 0 )
      {
        return result;
      }
      v8 = *(_DWORD *)(a1 + 28);
      v9 = RtlpIcEvaluateConditionCode(a3 & 0xF, *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL));
      if ( (v8 & 0x400) != 0 )
      {
        if ( v9 )
        {
          v10 = v17;
        }
        else
        {
          RegisterAddressByIndex = (__int64 *)RtlpIcGetRegisterAddressByIndex(
                                                a1,
                                                a2,
                                                (*(unsigned __int8 *)(a1 + 32) >> 3) & 7,
                                                (*(_BYTE *)(a1 + 25) & 4) != 0,
                                                (*(_BYTE *)(a1 + 26) & 0x40) != 0,
                                                1);
          v10 = RtlpIcSignExtendOperandValue(a1, *RegisterAddressByIndex);
        }
        v12 = v8 >> 3;
        v13 = 0;
        v14 = (unsigned __int8)v8 >> 4;
        goto LABEL_11;
      }
      if ( v9 )
      {
        v10 = v17;
        v13 = (*(_BYTE *)(a1 + 25) & 4) != 0;
        LOBYTE(v12) = *(_BYTE *)(a1 + 26) >> 6;
        v14 = (*(unsigned __int8 *)(a1 + 32) >> 3) & 7;
LABEL_11:
        RtlpIcWriteRegisterValue(a1, a2, v14, v13, v12 & 1, v10);
      }
    }
    return 0LL;
  }
  return result;
}
