/*
 * XREFs of RtlpIcEmulateXchgModRm
 * Callers:
 *     RtlpIcEmulateMap0Instruction
 * Callees:
 *     RtlpIcAccessMemory
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcGetRegisterAddressByIndex
 *     RtlpIcReadOperandValue
 *     RtlpIcSignExtendOperandValue
 *     RtlpIcWriteRegisterValue
 */

__int64 __fastcall RtlpIcEmulateXchgModRm(unsigned __int8 *a1, __int64 a2, char a3, int *a4)
{
  __int64 result; // rax
  char v7; // si
  __int64 *RegisterAddressByIndex; // rax
  char v9[8]; // [rsp+40h] [rbp-28h] BYREF
  volatile void *v10; // [rsp+48h] [rbp-20h] BYREF
  __int64 v11; // [rsp+50h] [rbp-18h] BYREF
  __int64 v12; // [rsp+58h] [rbp-10h] BYREF
  char v13; // [rsp+98h] [rbp+30h] BYREF

  if ( !a2 && (a3 & 1) == 0 )
  {
    a1[1] = 8;
  }
  result = RtlpIcDecodeModRm(a1, a2, a4);
  if ( (int)result >= 0 )
  {
    if ( !a2 )
    {
      return 0LL;
    }
    v10 = 0LL;
    v13 = 0;
    v9[0] = 0;
    v11 = 0LL;
    RtlpIcDecodeModRmOperand((__int64)a1, a2, (__int64 *)&v10, &v13, v9);
    v7 = v9[0];
    result = RtlpIcReadOperandValue((__int64)a1, a2, v10, v13, v9[0], &v11);
    if ( (int)result >= 0 )
    {
      RegisterAddressByIndex = (__int64 *)RtlpIcGetRegisterAddressByIndex(
                                            (__int64)a1,
                                            a2,
                                            (a1[32] >> 3) & 7,
                                            (a1[25] & 4) != 0,
                                            (a1[26] & 0x40) != 0,
                                            1);
      v12 = RtlpIcSignExtendOperandValue((__int64)a1, *RegisterAddressByIndex);
      result = RtlpIcAccessMemory(a2, &v12, v10, v13, v7, a1[1] >> 3, 1);
      if ( (int)result >= 0 )
      {
        RtlpIcWriteRegisterValue((__int64)a1, a2, (a1[32] >> 3) & 7, (a1[25] & 4) != 0, (a1[26] & 0x40) != 0, v11);
        return 0LL;
      }
    }
  }
  return result;
}
