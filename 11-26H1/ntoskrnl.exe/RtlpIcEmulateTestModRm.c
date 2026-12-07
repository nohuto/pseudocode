/*
 * XREFs of RtlpIcEmulateTestModRm
 * Callers:
 *     RtlpIcEmulateMap0Instruction
 * Callees:
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcGetRegisterAddressByIndex
 *     RtlpIcReadOperandValue
 *     RtlpIcSetFlagsLogical
 *     RtlpIcSignExtendOperandValue
 */

__int64 __fastcall RtlpIcEmulateTestModRm(unsigned __int8 *a1, __int64 a2, char a3, int *a4)
{
  __int64 result; // rax
  __int64 *RegisterAddressByIndex; // rax
  __int64 v8; // rax
  __int64 v9; // rcx
  char v10[8]; // [rsp+30h] [rbp-20h] BYREF
  volatile void *v11; // [rsp+38h] [rbp-18h] BYREF
  __int64 v12; // [rsp+40h] [rbp-10h] BYREF
  char v13; // [rsp+68h] [rbp+18h] BYREF

  if ( !a2 && (a3 & 1) == 0 )
  {
    a1[1] = 8;
  }
  result = RtlpIcDecodeModRm(a1, a2, a4);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      v11 = 0LL;
      v10[0] = 0;
      v13 = 0;
      v12 = 0LL;
      RtlpIcDecodeModRmOperand((__int64)a1, a2, (__int64 *)&v11, v10, &v13);
      result = RtlpIcReadOperandValue((__int64)a1, a2, v11, v10[0], v13, &v12);
      if ( (int)result < 0 )
      {
        return result;
      }
      RegisterAddressByIndex = (__int64 *)RtlpIcGetRegisterAddressByIndex(
                                            (__int64)a1,
                                            a2,
                                            (a1[32] >> 3) & 7,
                                            (a1[25] & 4) != 0,
                                            (a1[26] & 0x40) != 0,
                                            1);
      v8 = RtlpIcSignExtendOperandValue((__int64)a1, *RegisterAddressByIndex);
      RtlpIcSetFlagsLogical(v9, a2, v12 & v8);
    }
    return 0LL;
  }
  return result;
}
