/*
 * XREFs of RtlpIcExecuteAluOperation
 * Callers:
 *     RtlpIcEmulateAccumulatorImmediate
 *     RtlpIcEmulateGroup0Instruction
 *     RtlpIcEmulateGroup1Instruction
 * Callees:
 *     RtlpIcSetFlagsAdd
 *     RtlpIcSetFlagsLogical
 *     RtlpIcSetFlagsSub
 */

__int64 __fastcall RtlpIcExecuteAluOperation(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        _BYTE *a7)
{
  __int64 *v8; // rax
  __int64 result; // rax
  __int64 v10; // r9
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8

  *a7 = 1;
  if ( a3 )
  {
    if ( a3 == 1 )
    {
      v10 = a5 | a4;
      goto LABEL_16;
    }
    if ( a3 != 2 )
    {
      if ( a3 == 3 )
      {
        v11 = a4 - (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) & 1);
        goto LABEL_13;
      }
      if ( a3 != 4 )
      {
        if ( a3 != 5 )
        {
          v8 = a6;
          if ( a3 != 6 )
          {
            *a6 = a4 - a5;
            result = RtlpIcSetFlagsSub(a1, a2, a4 - a5, a4, a5);
            *a7 = 0;
            return result;
          }
          v10 = a5 ^ a4;
          goto LABEL_17;
        }
        v11 = a4;
LABEL_13:
        v12 = v11 - a5;
        *a6 = v12;
        return RtlpIcSetFlagsSub(a1, a2, v12, a4, a5);
      }
      v10 = a5 & a4;
LABEL_16:
      v8 = a6;
LABEL_17:
      *v8 = v10;
      return RtlpIcSetFlagsLogical(a1, a2, v10);
    }
    v13 = a5;
    v14 = a5 + a4 + (*(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) & 1);
  }
  else
  {
    v13 = a5;
    v14 = a4 + a5;
  }
  *a6 = v14;
  return RtlpIcSetFlagsAdd(a1, a2, v14, a4, v13);
}
