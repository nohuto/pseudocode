/*
 * XREFs of RtlpIcEmulateGroup1Instruction
 * Callers:
 *     RtlpIcEmulateMap0Instruction
 * Callees:
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcExecuteAluOperation
 *     RtlpIcFetchImmediateOperand
 *     RtlpIcReadOperandValue
 *     RtlpIcWriteBackResult
 */

__int64 __fastcall RtlpIcEmulateGroup1Instruction(__int64 a1, __int64 a2, int *a3)
{
  int ImmediateOperand; // ebx
  char v7; // r14
  char v8; // r8
  __int64 v10; // [rsp+20h] [rbp-40h]
  char v11[8]; // [rsp+40h] [rbp-20h] BYREF
  volatile void *v12; // [rsp+48h] [rbp-18h] BYREF
  __int64 v13; // [rsp+50h] [rbp-10h] BYREF
  __int64 v14; // [rsp+58h] [rbp-8h] BYREF
  char v15; // [rsp+98h] [rbp+38h] BYREF

  ImmediateOperand = RtlpIcDecodeModRm((unsigned __int8 *)a1, a2, a3);
  if ( ImmediateOperand >= 0 )
  {
    ImmediateOperand = RtlpIcFetchImmediateOperand(a1, a2, a3);
    if ( ImmediateOperand >= 0 )
    {
      if ( a2 )
      {
        v13 = 0LL;
        v14 = 0LL;
        v12 = 0LL;
        v15 = 0;
        v11[0] = 0;
        RtlpIcDecodeModRmOperand(a1, a2, (__int64 *)&v12, &v15, v11);
        v7 = v11[0];
        ImmediateOperand = RtlpIcReadOperandValue(a1, a2, v12, v15, v11[0], &v13);
        if ( ImmediateOperand >= 0 )
        {
          v8 = (*(_BYTE *)(a1 + 32) >> 3) & 7;
          v10 = *(_QWORD *)(a1 + 40);
          v11[0] = 1;
          RtlpIcExecuteAluOperation(a1, a2, v8, v13, v10, &v14, v11);
          if ( v11[0] )
          {
            return (unsigned int)RtlpIcWriteBackResult(a1, a2, v12, v15, v7, 0, v14);
          }
        }
      }
      else
      {
        return 0;
      }
    }
  }
  return (unsigned int)ImmediateOperand;
}
