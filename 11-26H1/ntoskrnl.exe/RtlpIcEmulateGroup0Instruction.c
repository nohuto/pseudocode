/*
 * XREFs of RtlpIcEmulateGroup0Instruction
 * Callers:
 *     RtlpIcEmulateMap0Instruction
 * Callees:
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcExecuteAluOperation
 *     RtlpIcGetRegisterAddressByIndex
 *     RtlpIcReadOperandValue
 *     RtlpIcSignExtendOperandValue
 *     RtlpIcWriteBackResult
 */

__int64 __fastcall RtlpIcEmulateGroup0Instruction(unsigned __int8 *a1, __int64 a2, unsigned int a3, int *a4)
{
  int v7; // esi
  char v8; // r12
  __int64 *RegisterAddressByIndex; // rax
  __int64 v10; // rax
  __int64 v11; // r9
  char v13; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v14[7]; // [rsp+41h] [rbp-1Fh] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h] BYREF
  volatile void *v16; // [rsp+50h] [rbp-10h] BYREF
  __int64 v17; // [rsp+58h] [rbp-8h] BYREF
  char v18; // [rsp+98h] [rbp+38h] BYREF

  if ( !a2 && (a3 & 1) == 0 )
  {
    a1[1] = 8;
  }
  v7 = RtlpIcDecodeModRm(a1, a2, a4);
  if ( v7 >= 0 )
  {
    if ( a2 )
    {
      v14[0] = 0;
      v15 = 0LL;
      v16 = 0LL;
      v18 = 0;
      v13 = 0;
      v17 = 0LL;
      RtlpIcDecodeModRmOperand((__int64)a1, a2, (__int64 *)&v16, &v18, &v13);
      v8 = v13;
      v7 = RtlpIcReadOperandValue((__int64)a1, a2, v16, v18, v13, &v15);
      if ( v7 >= 0 )
      {
        RegisterAddressByIndex = (__int64 *)RtlpIcGetRegisterAddressByIndex(
                                              (__int64)a1,
                                              a2,
                                              (a1[32] >> 3) & 7,
                                              (a1[25] & 4) != 0,
                                              (a1[26] & 0x40) != 0,
                                              1);
        v10 = RtlpIcSignExtendOperandValue((__int64)a1, *RegisterAddressByIndex);
        if ( (a3 & 2) != 0 )
        {
          v11 = v10;
          v10 = v15;
        }
        else
        {
          v11 = v15;
        }
        RtlpIcExecuteAluOperation((__int64)a1, a2, (a3 >> 3) & 7, v11, v10, &v17, v14);
        if ( v14[0] )
        {
          return (unsigned int)RtlpIcWriteBackResult((__int64)a1, a2, v16, v18, v8, (a3 & 2) != 0, v17);
        }
      }
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v7;
}
