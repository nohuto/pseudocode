/*
 * XREFs of RtlpIcEmulateMovModRm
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

__int64 __fastcall RtlpIcEmulateMovModRm(unsigned __int8 *a1, __int64 a2, char a3, int *a4)
{
  int v7; // esi
  __int64 *RegisterAddressByIndex; // rax
  char v10[8]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  volatile void *v12; // [rsp+50h] [rbp-10h] BYREF
  __int64 v13; // [rsp+58h] [rbp-8h] BYREF
  char v14; // [rsp+88h] [rbp+28h] BYREF

  if ( !a2 && (a3 & 1) == 0 )
  {
    a1[1] = 8;
  }
  v7 = RtlpIcDecodeModRm(a1, a2, a4);
  if ( v7 >= 0 )
  {
    if ( a2 )
    {
      v12 = 0LL;
      v10[0] = 0;
      v14 = 0;
      v11 = 0LL;
      RtlpIcDecodeModRmOperand((__int64)a1, a2, (__int64 *)&v12, v10, &v14);
      if ( (a3 & 2) != 0 )
      {
        v7 = RtlpIcReadOperandValue((__int64)a1, a2, v12, v10[0], v14, &v11);
        if ( v7 >= 0 )
        {
          RtlpIcWriteRegisterValue((__int64)a1, a2, (a1[32] >> 3) & 7, (a1[25] & 4) != 0, (a1[26] & 0x40) != 0, v11);
        }
      }
      else
      {
        RegisterAddressByIndex = (__int64 *)RtlpIcGetRegisterAddressByIndex(
                                              (__int64)a1,
                                              a2,
                                              (a1[32] >> 3) & 7,
                                              (a1[25] & 4) != 0,
                                              (a1[26] & 0x40) != 0,
                                              1);
        v11 = RtlpIcSignExtendOperandValue((__int64)a1, *RegisterAddressByIndex);
        v13 = v11;
        return (unsigned int)RtlpIcAccessMemory(a2, &v13, v12, v10[0], v14, a1[1] >> 3, 1);
      }
    }
    else
    {
      return 0;
    }
  }
  return (unsigned int)v7;
}
