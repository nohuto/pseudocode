/*
 * XREFs of RtlpIcEmulateImul
 * Callers:
 *     RtlpIcEmulateGroup3Instruction
 *     RtlpIcEmulateMap0Instruction
 *     RtlpIcEmulateMap1Instruction
 * Callees:
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcFetchImmediateOperand
 *     RtlpIcGetRegisterAddressByIndex
 *     RtlpIcReadOperandValue
 *     RtlpIcSetImmediateOperandSize
 *     RtlpIcSignExtendOperandValue
 *     RtlpIcWriteBackResult
 *     RtlpIcWriteRegisterValue
 */

__int64 __fastcall RtlpIcEmulateImul(__int64 a1, __int64 a2, int a3, int *a4)
{
  char v8; // si
  __int64 result; // rax
  __int64 *RegisterAddressByIndex; // rax
  __int64 v11; // rax
  char v12; // cl
  __int64 v13; // rcx
  __int64 v14; // r14
  bool v15; // zf
  __int64 v16; // rax
  char v17; // r9
  char v18[8]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v19; // [rsp+48h] [rbp-20h] BYREF
  volatile void *v20; // [rsp+50h] [rbp-18h] BYREF
  char v21; // [rsp+B0h] [rbp+48h] BYREF

  if ( (unsigned int)(a3 - 246) <= 1 )
  {
    v8 = 1;
    goto LABEL_10;
  }
  v8 = (a3 != 175) + 2;
  result = RtlpIcDecodeModRm((unsigned __int8 *)a1, a2, a4);
  if ( (int)result >= 0 )
  {
    if ( a3 == 175 )
    {
      goto LABEL_10;
    }
    if ( !a2 )
    {
      if ( a3 == 107 )
      {
        *(_BYTE *)(a1 + 23) = 8;
      }
      else
      {
        RtlpIcSetImmediateOperandSize(a1, 16, 32, 32);
      }
    }
    result = RtlpIcFetchImmediateOperand(a1, a2, a4);
    if ( (int)result >= 0 )
    {
LABEL_10:
      if ( !a2 )
      {
        return 0LL;
      }
      v19 = 0LL;
      v20 = 0LL;
      v18[0] = 0;
      v21 = 0;
      RtlpIcDecodeModRmOperand(a1, a2, (__int64 *)&v20, v18, &v21);
      result = RtlpIcReadOperandValue(a1, a2, v20, v18[0], v21, &v19);
      if ( (int)result < 0 )
      {
        return result;
      }
      if ( v8 == 1 )
      {
        RegisterAddressByIndex = (__int64 *)RtlpIcGetRegisterAddressByIndex(a1, a2, 0, 0, 0, 1);
      }
      else
      {
        if ( v8 != 2 )
        {
          v11 = *(_QWORD *)(a1 + 40);
LABEL_18:
          v12 = *(_BYTE *)(a1 + 1);
          switch ( v12 )
          {
            case 8:
              v13 = (char)v19 * (__int64)(char)v11;
              v14 = BYTE1(v13);
              v16 = (char)v13;
              break;
            case 16:
              v13 = (__int16)v11 * (__int64)(__int16)v19;
              v14 = WORD1(v13);
              v16 = (__int16)v13;
              break;
            case 32:
              v13 = (int)v19 * (__int64)(int)v11;
              v16 = (int)v13;
              v14 = HIDWORD(v13);
              break;
            default:
              v13 = v19 * v11;
              v14 = (unsigned __int128)(v19 * (__int128)v11) >> 64;
              v15 = v14 == (v19 * v11) >> 63;
LABEL_26:
              if ( (*(_DWORD *)(a1 + 28) & 0x800) == 0 )
              {
                *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= 0xFFFFF7FE;
                if ( !v15 )
                {
                  *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) |= 0x801u;
                }
              }
              if ( v8 == 1 )
              {
                if ( *(_BYTE *)(a1 + 1) == 8 )
                {
                  *(_BYTE *)(a1 + 1) = 16;
                  RtlpIcWriteRegisterValue(a1, a2, 0, 0, 0, v13);
                  *(_BYTE *)(a1 + 1) = 8;
                }
                else
                {
                  RtlpIcWriteRegisterValue(a1, a2, 0, 0, 0, v13);
                  RtlpIcWriteRegisterValue(a1, a2, 2u, v17, v17, v14);
                }
              }
              else
              {
                result = RtlpIcWriteBackResult(a1, a2, 0LL, 0, 0, 1, v13);
                if ( (int)result < 0 )
                {
                  return result;
                }
              }
              return 0LL;
          }
          v15 = v13 == v16;
          goto LABEL_26;
        }
        RegisterAddressByIndex = (__int64 *)RtlpIcGetRegisterAddressByIndex(
                                              a1,
                                              a2,
                                              (*(unsigned __int8 *)(a1 + 32) >> 3) & 7,
                                              (*(_BYTE *)(a1 + 25) & 4) != 0,
                                              (*(_BYTE *)(a1 + 26) & 0x40) != 0,
                                              1);
      }
      v11 = RtlpIcSignExtendOperandValue(a1, *RegisterAddressByIndex);
      goto LABEL_18;
    }
  }
  return result;
}
