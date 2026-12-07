/*
 * XREFs of RtlpIcEmulateGroup3Instruction
 * Callers:
 *     RtlpIcEmulateMap0Instruction
 * Callees:
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcEmulateDiv
 *     RtlpIcEmulateIdiv
 *     RtlpIcEmulateImul
 *     RtlpIcEmulateMul
 *     RtlpIcFetchImmediateOperand
 *     RtlpIcReadOperandValue
 *     RtlpIcSetFlagsLogical
 *     RtlpIcSetFlagsSub
 *     RtlpIcSetImmediateOperandSize
 *     RtlpIcWriteBackResult
 */

__int64 __fastcall RtlpIcEmulateGroup3Instruction(__int64 a1, _QWORD *a2, int a3, int *a4)
{
  __int64 result; // rax
  char v9; // al
  char v10; // r14
  __int64 v11; // rsi
  char v12[8]; // [rsp+40h] [rbp-20h] BYREF
  unsigned __int64 v13; // [rsp+48h] [rbp-18h] BYREF
  volatile void *v14; // [rsp+50h] [rbp-10h] BYREF
  char v15; // [rsp+88h] [rbp+28h] BYREF

  if ( !a2 && (a3 & 1) == 0 )
  {
    *(_BYTE *)(a1 + 1) = 8;
  }
  result = RtlpIcDecodeModRm((unsigned __int8 *)a1, (__int64)a2, a4);
  if ( (int)result >= 0 )
  {
    v9 = *(_BYTE *)(a1 + 32);
    if ( (v9 & 0x38) != 0 && (v9 & 0x38) != 8 )
    {
      goto LABEL_10;
    }
    if ( !a2 )
    {
      RtlpIcSetImmediateOperandSize(a1, 16, 32, 32);
    }
    result = RtlpIcFetchImmediateOperand(a1, (__int64)a2, a4);
    if ( (int)result >= 0 )
    {
LABEL_10:
      if ( (*(_BYTE *)(a1 + 32) & 0x38) == 0x28 )
      {
        if ( a2 )
        {
          return RtlpIcEmulateImul(a1, (__int64)a2, a3, a4);
        }
        return 0LL;
      }
      if ( a2 )
      {
        v13 = 0LL;
        v14 = 0LL;
        v15 = 0;
        v12[0] = 0;
        RtlpIcDecodeModRmOperand(a1, (__int64)a2, (__int64 *)&v14, &v15, v12);
        v10 = v12[0];
        result = RtlpIcReadOperandValue(a1, (__int64)a2, v14, v15, v12[0], &v13);
        if ( (int)result < 0 )
        {
          return result;
        }
        if ( ((*(unsigned __int8 *)(a1 + 32) >> 3) & 7u) >= 2 )
        {
          switch ( (*(unsigned __int8 *)(a1 + 32) >> 3) & 7 )
          {
            case 2:
              v11 = ~v13;
              break;
            case 3:
              v11 = -(__int64)v13;
              RtlpIcSetFlagsSub(a1, (__int64)a2, -(__int64)v13, 0LL, v13);
              if ( (*(_DWORD *)(a1 + 28) & 0x800) == 0 )
              {
                *(_DWORD *)(a2[1] + 68LL) &= ~1u;
                if ( v13 )
                {
                  *(_DWORD *)(a2[1] + 68LL) |= 1u;
                }
              }
              break;
            case 4:
              return RtlpIcEmulateMul(a1, (__int64)a2, v13);
            case 6:
              return RtlpIcEmulateDiv(a1, a2, v13);
            default:
              return RtlpIcEmulateIdiv(a1, a2, v13);
          }
          return RtlpIcWriteBackResult(a1, (__int64)a2, v14, v15, v10, 0, v11);
        }
        RtlpIcSetFlagsLogical(a1, (__int64)a2, v13 & *(_QWORD *)(a1 + 40));
      }
      return 0LL;
    }
  }
  return result;
}
