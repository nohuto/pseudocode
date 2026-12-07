/*
 * XREFs of RtlpIcEmulateShiftDouble
 * Callers:
 *     RtlpIcEmulateMap1Instruction
 * Callees:
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcFetchImmediateOperand
 *     RtlpIcGetRegisterAddressByIndex
 *     RtlpIcReadOperandValue
 *     RtlpIcSetFlagsZeroSignParity
 *     RtlpIcSignExtendOperandValue
 *     RtlpIcWriteBackResult
 */

__int64 __fastcall RtlpIcEmulateShiftDouble(__int64 a1, __int64 a2, unsigned int a3, int *a4)
{
  __int64 result; // rax
  char v9; // r14
  __int64 *RegisterAddressByIndex; // rax
  __int64 v11; // r9
  char v12; // r8
  unsigned __int8 v13; // cl
  char v14; // dl
  unsigned __int8 v15; // dl
  unsigned __int64 v16; // r8
  unsigned __int64 v17; // rsi
  char v18; // r10
  char v19; // cl
  unsigned __int64 v20; // rsi
  unsigned __int64 v21; // rax
  char v22; // cl
  __int64 v23; // rsi
  unsigned __int64 v24; // r9
  char v25; // cl
  unsigned __int64 v26; // r8
  char v27[8]; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v28; // [rsp+48h] [rbp-20h] BYREF
  volatile void *v29; // [rsp+50h] [rbp-18h] BYREF
  char v30; // [rsp+B0h] [rbp+48h] BYREF

  result = RtlpIcDecodeModRm((unsigned __int8 *)a1, a2, a4);
  if ( (int)result >= 0 )
  {
    if ( (a3 & 1) != 0 )
    {
      goto LABEL_6;
    }
    if ( !a2 )
    {
      *(_BYTE *)(a1 + 23) = 8;
    }
    result = RtlpIcFetchImmediateOperand(a1, a2, a4);
    if ( (int)result >= 0 )
    {
LABEL_6:
      if ( !a2 )
      {
        return 0LL;
      }
      v28 = 0LL;
      v29 = 0LL;
      v30 = 0;
      v27[0] = 0;
      RtlpIcDecodeModRmOperand(a1, a2, (__int64 *)&v29, &v30, v27);
      v9 = v27[0];
      result = RtlpIcReadOperandValue(a1, a2, v29, v30, v27[0], &v28);
      if ( (int)result >= 0 )
      {
        RegisterAddressByIndex = (__int64 *)RtlpIcGetRegisterAddressByIndex(
                                              a1,
                                              a2,
                                              (*(unsigned __int8 *)(a1 + 32) >> 3) & 7,
                                              (*(_BYTE *)(a1 + 25) & 4) != 0,
                                              (*(_BYTE *)(a1 + 26) & 0x40) != 0,
                                              1);
        v11 = RtlpIcSignExtendOperandValue(a1, *RegisterAddressByIndex);
        if ( (a3 & 1) != 0 )
        {
          v12 = *(_BYTE *)(*(_QWORD *)(a2 + 8) + 128LL);
        }
        else
        {
          v12 = *(_BYTE *)(a1 + 40);
        }
        v13 = *(_BYTE *)(a1 + 1);
        v14 = 63;
        if ( v13 != 64 )
        {
          v14 = 31;
        }
        v15 = v12 & v14;
        if ( !v15 || v15 >= v13 )
        {
          return 0LL;
        }
        if ( v13 >= 0x40u )
        {
          v16 = v28;
          v17 = v11;
        }
        else
        {
          v16 = v28 & ((1LL << v13) - 1);
          v17 = v11 & ((1LL << v13) - 1);
        }
        v18 = v13 - v15;
        v19 = v13 - v15;
        if ( a3 >= 0xAC )
        {
          v20 = v17 << v19;
          v21 = v16 >> v15;
          v22 = v15 - 1;
        }
        else
        {
          v20 = v17 >> v19;
          v21 = v16 << v15;
          v22 = v18;
        }
        v23 = v21 | v20;
        v24 = v16 >> v22;
        if ( (*(_DWORD *)(a1 + 28) & 0x800) == 0 )
        {
          *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~1u;
          *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= v24 & 1;
          if ( v15 == 1 )
          {
            v25 = *(_BYTE *)(a1 + 1) - 1;
            v26 = v16 >> v25;
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~0x800u;
            if ( a3 >= 0xAC )
            {
              LOBYTE(v24) = v26;
            }
            *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= (((unsigned __int8)(v23 >> v25) ^ (unsigned __int8)v24) & 1) << 11;
          }
          RtlpIcSetFlagsZeroSignParity(a1, a2, v23);
        }
        return RtlpIcWriteBackResult(a1, a2, v29, v30, v9, 0, v23);
      }
    }
  }
  return result;
}
