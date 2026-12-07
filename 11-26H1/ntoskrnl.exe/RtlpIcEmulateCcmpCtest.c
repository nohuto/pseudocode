/*
 * XREFs of RtlpIcEmulateCcmpCtest
 * Callers:
 *     RtlpIcEmulateEvexMap4Instruction
 * Callees:
 *     RtlpIcDecodeModRm
 *     RtlpIcDecodeModRmOperand
 *     RtlpIcEvaluateConditionCode
 *     RtlpIcFetchImmediateOperand
 *     RtlpIcGetRegisterAddressByIndex
 *     RtlpIcReadOperandValue
 *     RtlpIcSetFlagsLogical
 *     RtlpIcSetFlagsSub
 *     RtlpIcSetImmediateOperandSize
 *     RtlpIcSignExtendOperandValue
 */

__int64 __fastcall RtlpIcEmulateCcmpCtest(__int64 a1, __int64 a2, char a3, char a4, int *a5)
{
  bool v9; // r14
  bool v10; // zf
  char v11; // r9
  char v12; // dl
  char v13; // r8
  __int64 result; // rax
  __int64 v15; // r14
  __int64 v16; // rbx
  __int64 v17; // r13
  unsigned int v18; // r15d
  unsigned int v19; // r12d
  __int64 *RegisterAddressByIndex; // rax
  __int64 v21; // rax
  unsigned int v22; // r12d
  int v23; // ecx
  int v24; // edx
  int v25; // ecx
  int v26; // eax
  char v27[8]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v28; // [rsp+38h] [rbp-18h] BYREF
  volatile void *v29; // [rsp+40h] [rbp-10h] BYREF
  char v30; // [rsp+90h] [rbp+40h] BYREF
  char v31; // [rsp+A8h] [rbp+58h]

  v31 = a4;
  *(_DWORD *)(a1 + 28) &= ~0x800u;
  if ( !a4 )
  {
    if ( ((a3 + 0x80) & 0xFC) != 0 || (v9 = 1, a3 == -126) )
    {
      v9 = 0;
    }
    if ( a2 )
    {
      goto LABEL_21;
    }
    if ( a3 != 56 && a3 != 58 && a3 != (char)0x80 || (*(_BYTE *)(a1 + 1) = 8, a3 != (char)0x80) )
    {
      if ( a3 != -125 )
      {
        v10 = a3 == -127;
        goto LABEL_7;
      }
    }
LABEL_19:
    v11 = 8;
    v13 = 8;
    v12 = 8;
    goto LABEL_20;
  }
  v9 = (unsigned __int8)(a3 + 10) <= 1u;
  if ( a2 )
  {
    goto LABEL_21;
  }
  if ( a3 == -124 || a3 == -10 )
  {
    *(_BYTE *)(a1 + 1) = 8;
    if ( a3 == -10 )
    {
      goto LABEL_19;
    }
  }
  v10 = a3 == -9;
LABEL_7:
  if ( !v10 )
  {
    goto LABEL_21;
  }
  v11 = 32;
  v12 = 16;
  v13 = 32;
LABEL_20:
  RtlpIcSetImmediateOperandSize(a1, v12, v13, v11);
LABEL_21:
  result = RtlpIcDecodeModRm((unsigned __int8 *)a1, a2, a5);
  if ( (int)result >= 0 )
  {
    if ( !v9 || (result = RtlpIcFetchImmediateOperand(a1, a2, a5), (int)result >= 0) )
    {
      if ( !a2 )
      {
        return 0LL;
      }
      v28 = 0LL;
      v29 = 0LL;
      v27[0] = 0;
      v30 = 0;
      RtlpIcDecodeModRmOperand(a1, a2, (__int64 *)&v29, v27, &v30);
      result = RtlpIcReadOperandValue(a1, a2, v29, v27[0], v30, &v28);
      if ( (int)result >= 0 )
      {
        if ( v9 )
        {
          v15 = *(_QWORD *)(a1 + 40);
        }
        else
        {
          RegisterAddressByIndex = (__int64 *)RtlpIcGetRegisterAddressByIndex(
                                                a1,
                                                a2,
                                                (*(unsigned __int8 *)(a1 + 32) >> 3) & 7,
                                                (*(_BYTE *)(a1 + 25) & 4) != 0,
                                                (*(_BYTE *)(a1 + 26) & 0x40) != 0,
                                                1);
          v21 = RtlpIcSignExtendOperandValue(a1, *RegisterAddressByIndex);
          v15 = v21;
          if ( !a4 && (unsigned __int8)(a3 - 58) <= 1u )
          {
            v15 = v28;
            v16 = v21;
            v28 = v21;
            goto LABEL_30;
          }
        }
        v16 = v28;
LABEL_30:
        v17 = *(_QWORD *)(a2 + 8);
        v18 = *(_DWORD *)(a1 + 28);
        v19 = *(_DWORD *)(v17 + 68);
        if ( RtlpIcEvaluateConditionCode((v18 >> 12) & 0xF, v19) )
        {
          if ( v31 )
          {
            RtlpIcSetFlagsLogical(a1, a2, v16 & v15);
          }
          else
          {
            RtlpIcSetFlagsSub(a1, a2, v16 - v15, v16, v15);
          }
          *(_DWORD *)(*(_QWORD *)(a2 + 8) + 68LL) &= ~0x10u;
        }
        else
        {
          v22 = v19 & 0xFFFFF72A;
          v23 = v22 | 1;
          if ( (v18 & 0x10) == 0 )
          {
            v23 = v22;
          }
          v24 = v23 | 0x40;
          if ( (v18 & 0x20) == 0 )
          {
            v24 = v23;
          }
          v25 = v24 | 0x80;
          if ( (v18 & 0x40) == 0 )
          {
            v25 = v24;
          }
          v26 = v25 | 0x800;
          if ( (v18 & 0x80u) == 0 )
          {
            v26 = v25;
          }
          *(_DWORD *)(v17 + 68) = v26;
        }
        return 0LL;
      }
    }
  }
  return result;
}
