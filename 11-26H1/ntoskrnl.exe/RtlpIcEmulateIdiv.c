/*
 * XREFs of RtlpIcEmulateIdiv
 * Callers:
 *     RtlpIcEmulateGroup3Instruction
 * Callees:
 *     RtlpIcGetRegisterAddressByIndex
 *     RtlpIcSignExtendOperandValue
 *     RtlpIcWriteRegisterValue
 */

__int64 __fastcall RtlpIcEmulateIdiv(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 *RegisterAddressByIndex; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  char v9; // r9
  char v10; // r14
  __int64 v11; // rdi
  __int64 *v12; // rax
  __int64 *v13; // rax
  __int64 v14; // rax
  __int64 result; // rax
  _DWORD *v16; // rcx
  _DWORD *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // rdi
  _DWORD *v20; // rax
  int v21; // r9d

  RegisterAddressByIndex = (__int64 *)RtlpIcGetRegisterAddressByIndex(a1, (__int64)a2, 0, 0, 0, 1);
  v7 = RtlpIcSignExtendOperandValue(a1, *RegisterAddressByIndex);
  v10 = *(_BYTE *)(a1 + 1);
  v11 = v7;
  if ( v10 == 8 )
  {
    *(_BYTE *)(a1 + 1) = 16;
    v12 = (__int64 *)RtlpIcGetRegisterAddressByIndex(v8, (__int64)a2, 0, v9, v9, 1);
    v11 = (__int16)RtlpIcSignExtendOperandValue(a1, *v12);
    *(_BYTE *)(a1 + 1) = 8;
    a3 = (char)a3;
  }
  else
  {
    v13 = (__int64 *)RtlpIcGetRegisterAddressByIndex(v8, (__int64)a2, 2u, v9, v9, 1);
    v14 = RtlpIcSignExtendOperandValue(a1, *v13);
    if ( v10 == 16 )
    {
      a3 = (__int16)a3;
      v11 = (unsigned __int16)v11 | ((unsigned __int16)v14 << 16);
    }
    else if ( v10 == 32 )
    {
      v11 = (unsigned int)v11 | ((unsigned __int64)(unsigned int)v14 << 32);
      a3 = (int)a3;
    }
    else if ( v14 != v11 >> 63 )
    {
      return 3221225659LL;
    }
  }
  if ( !a3 )
  {
    v16 = (_DWORD *)*a2;
    result = 3221225620LL;
    *v16 = -1073741676;
    v16[6] = 0;
    return result;
  }
  if ( a3 == -1 && v11 == 0x8000000000000000uLL )
  {
    v17 = (_DWORD *)*a2;
    *v17 = -1073741675;
    v17[6] = 0;
    return 3221225621LL;
  }
  v18 = v11 / a3;
  v19 = v11 % a3;
  if ( v10 == 8 )
  {
    if ( (unsigned __int64)(v18 + 128) <= 0xFF )
    {
      *(_BYTE *)(a1 + 1) = 16;
      RtlpIcWriteRegisterValue(
        a1,
        (__int64)a2,
        0,
        0,
        0,
        (unsigned __int8)v18 | ((unsigned __int64)(unsigned __int8)v19 << 8));
      *(_BYTE *)(a1 + 1) = 8;
      return 0LL;
    }
    goto LABEL_18;
  }
  if ( v10 != 16 )
  {
    if ( v10 == 32 && (unsigned __int64)(v18 + 0x80000000LL) > 0xFFFFFFFF )
    {
      goto LABEL_18;
    }
    goto LABEL_21;
  }
  if ( (unsigned __int64)(v18 + 0x8000) > 0xFFFF )
  {
LABEL_18:
    v20 = (_DWORD *)*a2;
    v20[6] = 0;
    *v20 = -1073741675;
    return 3221225621LL;
  }
LABEL_21:
  RtlpIcWriteRegisterValue(a1, (__int64)a2, 0, 0, 0, v18);
  RtlpIcWriteRegisterValue(a1, (__int64)a2, v21 + 2, v21, v21, v19);
  return 0LL;
}
