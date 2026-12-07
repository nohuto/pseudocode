/*
 * XREFs of RtlpIcEmulateAccumulatorImmediate
 * Callers:
 *     RtlpIcEmulateMap0Instruction
 * Callees:
 *     RtlpIcExecuteAluOperation
 *     RtlpIcFetchImmediateOperand
 *     RtlpIcGetRegisterAddressByIndex
 *     RtlpIcSetImmediateOperandSize
 *     RtlpIcSignExtendOperandValue
 *     RtlpIcWriteRegisterValue
 */

__int64 __fastcall RtlpIcEmulateAccumulatorImmediate(__int64 a1, __int64 a2, unsigned int a3, _DWORD *a4)
{
  _DWORD *v4; // r11
  __int64 result; // rax
  char v9; // bl
  char v10; // bp
  __int64 *RegisterAddressByIndex; // rax
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14[7]; // [rsp+40h] [rbp-38h] BYREF
  char v15; // [rsp+88h] [rbp+10h] BYREF

  v4 = a4;
  if ( !a2 )
  {
    if ( (a3 & 1) == 0 )
    {
      *(_BYTE *)(a1 + 1) = 8;
    }
    RtlpIcSetImmediateOperandSize(a1, 16, 32, 32);
  }
  result = RtlpIcFetchImmediateOperand(a1, a2, v4);
  if ( (int)result >= 0 )
  {
    if ( a2 )
    {
      if ( (a3 & 0xFE) == 0xA8 )
      {
        v9 = 4;
        v10 = 1;
      }
      else
      {
        v9 = (a3 >> 3) & 7;
        v10 = 0;
      }
      v14[0] = 0LL;
      v15 = 0;
      RegisterAddressByIndex = (__int64 *)RtlpIcGetRegisterAddressByIndex(a1, a2, 0, 0, 0, 1);
      v12 = RtlpIcSignExtendOperandValue(a1, *RegisterAddressByIndex);
      RtlpIcExecuteAluOperation(v13, a2, v9, v12, *(_QWORD *)(a1 + 40), v14, &v15);
      if ( v15 && !v10 )
      {
        if ( (*(_DWORD *)(a1 + 28) & 0x400) != 0 )
        {
          RtlpIcWriteRegisterValue(
            a1,
            a2,
            (unsigned __int8)*(_DWORD *)(a1 + 28) >> 4,
            0,
            (*(_DWORD *)(a1 + 28) & 8) != 0,
            v14[0]);
        }
        else
        {
          RtlpIcWriteRegisterValue(a1, a2, 0, 0, 0, v14[0]);
        }
      }
    }
    return 0LL;
  }
  return result;
}
