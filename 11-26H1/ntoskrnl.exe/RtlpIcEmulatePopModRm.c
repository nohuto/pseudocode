/*
 * XREFs of RtlpIcEmulatePopModRm
 * Callers:
 *     RtlpIcEmulateMap0Instruction
 * Callees:
 *     RtlpIcAccessMemory
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 */

__int64 __fastcall RtlpIcEmulatePopModRm(unsigned __int8 *a1, __int64 a2, int *a3)
{
  __int64 result; // rax
  unsigned __int8 v6; // al
  __int64 v7; // rsi
  __int64 v8; // r8
  char v9; // r9
  volatile void *v10; // r8
  char v11[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v12; // [rsp+48h] [rbp-20h] BYREF
  volatile void *v13; // [rsp+50h] [rbp-18h] BYREF
  __int64 v14; // [rsp+58h] [rbp-10h] BYREF
  char v15; // [rsp+A8h] [rbp+40h] BYREF

  result = RtlpIcDecodeModRm(a1, a2, a3);
  if ( (int)result >= 0 )
  {
    if ( (a1[32] & 0x38) != 0 )
    {
      return 3221225659LL;
    }
    else
    {
      if ( a1[1] == 16 )
      {
        v7 = 2LL;
        v6 = 2;
      }
      else
      {
        v6 = 8;
        a1[1] = 64;
        v7 = 8LL;
      }
      if ( a2 )
      {
        v8 = *(_QWORD *)(a2 + 8);
        v9 = *(_BYTE *)(a2 + 16);
        v12 = 0LL;
        v10 = *(volatile void **)(v8 + 152);
        v13 = 0LL;
        v11[0] = 0;
        v15 = 0;
        result = RtlpIcAccessMemory(a2, &v12, v10, v9, 0, v6, 0);
        if ( (int)result >= 0 )
        {
          *(_QWORD *)(*(_QWORD *)(a2 + 8) + 152LL) += v7;
          RtlpIcDecodeModRmOperand((__int64)a1, a2, (__int64 *)&v13, v11, &v15);
          v14 = v12;
          return RtlpIcAccessMemory(a2, &v14, v13, v11[0], v15, a1[1] >> 3, 1);
        }
      }
      else
      {
        return 0LL;
      }
    }
  }
  return result;
}
