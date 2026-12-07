/*
 * XREFs of RtlpIcEmulateDiv
 * Callers:
 *     RtlpIcEmulateGroup3Instruction
 * Callees:
 *     RtlpIcGetRegisterAddressByIndex
 *     RtlpIcSignExtendOperandValue
 *     RtlpIcWriteRegisterValue
 */

__int64 __fastcall RtlpIcEmulateDiv(__int64 a1, _QWORD *a2, unsigned __int64 a3)
{
  __int64 *RegisterAddressByIndex; // rax
  __int64 v7; // rax
  __int64 v8; // rcx
  char v9; // r9
  char v10; // r14
  unsigned __int64 v11; // rsi
  __int64 *v12; // rax
  __int64 *v13; // rax
  __int64 v14; // rax
  __int64 result; // rax
  unsigned __int64 v16; // rcx
  __int64 v17; // rax
  _DWORD *v18; // rcx
  unsigned __int64 v19; // rax
  __int64 v20; // rsi
  _DWORD *v21; // rcx
  int v22; // r9d
  _DWORD *v23; // rax

  RegisterAddressByIndex = (__int64 *)RtlpIcGetRegisterAddressByIndex(a1, (__int64)a2, 0, 0, 0, 1);
  v7 = RtlpIcSignExtendOperandValue(a1, *RegisterAddressByIndex);
  v10 = *(_BYTE *)(a1 + 1);
  v11 = v7;
  if ( v10 == 8 )
  {
    *(_BYTE *)(a1 + 1) = 16;
    v12 = (__int64 *)RtlpIcGetRegisterAddressByIndex(v8, (__int64)a2, 0, v9, v9, 1);
    v11 = (unsigned __int16)RtlpIcSignExtendOperandValue(a1, *v12);
    *(_BYTE *)(a1 + 1) = 8;
    a3 = (unsigned __int8)a3;
    goto LABEL_10;
  }
  v13 = (__int64 *)RtlpIcGetRegisterAddressByIndex(v8, (__int64)a2, 2u, v9, v9, 1);
  v14 = RtlpIcSignExtendOperandValue(a1, *v13);
  if ( v10 == 16 )
  {
    v16 = (unsigned __int64)(unsigned __int16)v14 << 16;
    v17 = (unsigned __int16)v11;
    a3 = (unsigned __int16)a3;
    goto LABEL_9;
  }
  if ( v10 == 32 )
  {
    v16 = (unsigned __int64)(unsigned int)v14 << 32;
    v17 = (unsigned int)v11;
    a3 = (unsigned int)a3;
LABEL_9:
    v11 = v17 | v16;
    goto LABEL_10;
  }
  if ( v14 )
  {
    return 3221225659LL;
  }
LABEL_10:
  if ( !a3 )
  {
    v18 = (_DWORD *)*a2;
    result = 3221225620LL;
    *v18 = -1073741676;
    v18[6] = 0;
    return result;
  }
  v19 = v11 / a3;
  v20 = v11 % a3;
  if ( v10 == 8 )
  {
    if ( v19 <= 0xFF )
    {
      *(_BYTE *)(a1 + 1) = 16;
      RtlpIcWriteRegisterValue(
        a1,
        (__int64)a2,
        0,
        0,
        0,
        (unsigned __int8)v19 | ((unsigned __int64)(unsigned __int8)v20 << 8));
      *(_BYTE *)(a1 + 1) = 8;
      return 0LL;
    }
    goto LABEL_20;
  }
  if ( v10 != 16 )
  {
    if ( v10 == 32 && v19 > 0xFFFFFFFF )
    {
      v21 = (_DWORD *)*a2;
      *v21 = -1073741675;
      v21[6] = 0;
      return 3221225621LL;
    }
    goto LABEL_18;
  }
  if ( v19 > 0xFFFF )
  {
LABEL_20:
    v23 = (_DWORD *)*a2;
    *v23 = -1073741675;
    v23[6] = 0;
    return 3221225621LL;
  }
LABEL_18:
  RtlpIcWriteRegisterValue(a1, (__int64)a2, 0, 0, 0, v19);
  RtlpIcWriteRegisterValue(a1, (__int64)a2, v22 + 2, v22, v22, v20);
  return 0LL;
}
