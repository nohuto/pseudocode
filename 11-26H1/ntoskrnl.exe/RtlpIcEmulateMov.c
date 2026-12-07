/*
 * XREFs of RtlpIcEmulateMov
 * Callers:
 *     RtlpIcEmulateMap0Instruction
 * Callees:
 *     RtlpIcAccessMemory
 *     RtlpIcFetchInstructionBytes
 *     RtlpIcGetRegisterAddressByIndex
 *     RtlpIcSignExtendOperandValue
 *     RtlpIcWriteRegisterValue
 */

__int64 __fastcall RtlpIcEmulateMov(unsigned __int8 *a1, __int64 a2, char a3, _DWORD *a4)
{
  int v7; // r8d
  __int64 result; // rax
  __int64 *RegisterAddressByIndex; // rax
  char v10; // r9
  __int64 v11; // [rsp+50h] [rbp+8h] BYREF
  volatile void *v12; // [rsp+58h] [rbp+10h] BYREF

  if ( !a2 && (a3 & 1) == 0 )
  {
    a1[1] = 8;
  }
  v7 = *a1 >> 3;
  v12 = 0LL;
  result = RtlpIcFetchInstructionBytes((__int64)a1, &v12, v7, a4);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      v11 = 0LL;
      if ( (a3 & 2) != 0 )
      {
        RegisterAddressByIndex = (__int64 *)RtlpIcGetRegisterAddressByIndex((__int64)a1, a2, 0, 0, 0, 1);
        v11 = RtlpIcSignExtendOperandValue((__int64)a1, *RegisterAddressByIndex);
        result = RtlpIcAccessMemory(a2, &v11, v12, *(_BYTE *)(a2 + 16), v10, a1[1] >> 3, 1);
        if ( (int)result < 0 )
        {
          return result;
        }
      }
      else
      {
        result = RtlpIcAccessMemory(a2, &v11, v12, *(_BYTE *)(a2 + 16), 0, a1[1] >> 3, 0);
        if ( (int)result < 0 )
        {
          return result;
        }
        RtlpIcWriteRegisterValue((__int64)a1, a2, 0, 0, 0, v11);
      }
    }
    return 0LL;
  }
  return result;
}
