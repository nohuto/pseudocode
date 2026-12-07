/*
 * XREFs of RtlpIcEmulateSetcc
 * Callers:
 *     RtlpIcEmulateMap1Instruction
 * Callees:
 *     RtlpIcAccessMemory
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcEvaluateConditionCode
 *     RtlpIcWriteRegisterValue
 */

__int64 __fastcall RtlpIcEmulateSetcc(__int64 a1, __int64 a2, char a3, int *a4)
{
  char v4; // si
  __int64 result; // rax
  bool v9; // al
  int v10; // r8d
  char v11[8]; // [rsp+40h] [rbp-20h] BYREF
  volatile void *v12; // [rsp+48h] [rbp-18h] BYREF
  _BOOL8 v13[2]; // [rsp+50h] [rbp-10h] BYREF
  char v14; // [rsp+80h] [rbp+20h] BYREF

  v4 = *(_BYTE *)(a1 + 1);
  *(_BYTE *)(a1 + 1) = 8;
  result = RtlpIcDecodeModRm((unsigned __int8 *)a1, a2, a4);
  if ( (int)result >= 0 )
  {
    if ( !a2 )
    {
      return 0LL;
    }
    v12 = 0LL;
    v11[0] = 0;
    v14 = 0;
    v13[0] = 0LL;
    RtlpIcDecodeModRmOperand(a1, a2, (__int64 *)&v12, v11, &v14);
    v9 = RtlpIcEvaluateConditionCode(a3 & 0xF, *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL));
    v10 = *(_DWORD *)(a1 + 28);
    v13[0] = v9;
    if ( (v10 & 0x400) != 0 )
    {
      *(_BYTE *)(a1 + 1) = v4;
      RtlpIcWriteRegisterValue(a1, a2, (unsigned __int8)v10 >> 4, 0, (v10 & 8) != 0, v9);
    }
    else
    {
      result = RtlpIcAccessMemory(a2, v13, v12, v11[0], v14, 1u, 1);
      if ( (int)result < 0 )
      {
        return result;
      }
    }
    result = 0LL;
  }
  *(_BYTE *)(a1 + 1) = v4;
  return result;
}
