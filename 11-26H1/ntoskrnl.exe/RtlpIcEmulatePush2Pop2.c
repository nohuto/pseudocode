/*
 * XREFs of RtlpIcEmulatePush2Pop2
 * Callers:
 *     RtlpIcEmulateEvexMap4Instruction
 * Callees:
 *     RtlpIcAccessMemory
 *     RtlpIcDecodeModRm
 *     RtlpIcGetRegisterAddressByIndex
 */

__int64 __fastcall RtlpIcEmulatePush2Pop2(__int64 a1, __int64 a2, int a3, int *a4)
{
  __int64 result; // rax
  unsigned __int8 v8; // cl
  bool v9; // zf
  _BYTE *RegisterAddressByIndex; // rbp
  __int64 v11; // rdx
  _BYTE *v12; // rax
  _BYTE *v13; // r14
  char v14; // r9
  __int64 v15; // rdi
  __int64 v16; // rax

  result = RtlpIcDecodeModRm((unsigned __int8 *)a1, a2, a4);
  if ( (int)result < 0 )
  {
    return result;
  }
  v8 = *(_BYTE *)(a1 + 32);
  if ( v8 >> 6 != 3 )
  {
    return 3221225659LL;
  }
  if ( a3 == 255 )
  {
    v9 = (v8 & 0x38) == 48;
  }
  else
  {
    if ( a3 != 143 )
    {
      goto LABEL_7;
    }
    v9 = (v8 & 0x38) == 0;
  }
  if ( !v9 )
  {
    return 3221225659LL;
  }
LABEL_7:
  if ( !a2 )
  {
    *(_BYTE *)(a1 + 1) = 64;
    return 0LL;
  }
  RegisterAddressByIndex = (_BYTE *)RtlpIcGetRegisterAddressByIndex(
                                      a1,
                                      a2,
                                      v8 & 7,
                                      *(_BYTE *)(a1 + 25) & 1,
                                      (*(_BYTE *)(a1 + 26) & 0x10) != 0,
                                      0);
  v12 = (_BYTE *)RtlpIcGetRegisterAddressByIndex(
                   a1,
                   v11,
                   (unsigned __int8)*(_DWORD *)(a1 + 28) >> 4,
                   0,
                   (*(_DWORD *)(a1 + 28) & 8) != 0,
                   0);
  v13 = v12;
  v14 = *(_BYTE *)(a2 + 16);
  v15 = *(_QWORD *)(*(_QWORD *)(a2 + 8) + 152LL);
  if ( a3 == 255 )
  {
    result = RtlpIcAccessMemory(a2, RegisterAddressByIndex, (volatile void *)(v15 - 16), v14, 0, 8u, 1);
    if ( (int)result >= 0 )
    {
      result = RtlpIcAccessMemory(a2, v13, (volatile void *)(v15 - 8), *(_BYTE *)(a2 + 16), 0, 8u, 1);
      if ( (int)result >= 0 )
      {
        v16 = -16LL;
LABEL_18:
        *(_QWORD *)(*(_QWORD *)(a2 + 8) + 152LL) = v15 + v16;
        return 0LL;
      }
    }
  }
  else
  {
    result = RtlpIcAccessMemory(a2, v12, (volatile void *)(v15 + 8), v14, 0, 8u, 0);
    if ( (int)result >= 0 )
    {
      result = RtlpIcAccessMemory(a2, RegisterAddressByIndex, (volatile void *)v15, *(_BYTE *)(a2 + 16), 0, 8u, 0);
      if ( (int)result >= 0 )
      {
        v16 = 16LL;
        goto LABEL_18;
      }
    }
  }
  return result;
}
