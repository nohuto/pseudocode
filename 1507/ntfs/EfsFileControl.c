/*
 * XREFs of EfsFileControl @ 0x1C01E5BF0
 * Callers:
 *     <none>
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     EfspHasTCBPrivilege @ 0x1C01E667C (EfspHasTCBPrivilege.c)
 *     EfspReleaseFsCtlData @ 0x1C01E6770 (EfspReleaseFsCtlData.c)
 *     EfspValidateAndParseFsctl @ 0x1C01E67C0 (EfspValidateAndParseFsctl.c)
 *     EfsDeleteEfsData @ 0x1C01E8000 (EfsDeleteEfsData.c)
 *     EfsModifyEfsState @ 0x1C01E8678 (EfsModifyEfsState.c)
 *     EfsReadEfsData @ 0x1C01E887C (EfsReadEfsData.c)
 *     EfsSetEncrypt @ 0x1C01E8FD8 (EfsSetEncrypt.c)
 *     SetEfsData @ 0x1C01E9A18 (SetEfsData.c)
 */

__int64 __fastcall EfsFileControl(
        __int64 a1,
        unsigned int a2,
        _DWORD *a3,
        _DWORD *a4,
        int a5,
        char a6,
        unsigned int a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13,
        _BYTE *a14,
        __int64 a15)
{
  __int64 v19; // rbx
  __int64 v20; // rdi
  _BYTE *v21; // rsi
  __int64 result; // rax
  unsigned int v23; // r15d
  __int64 v24; // rcx
  bool v25; // zf
  unsigned int EfsData; // edi
  int v27; // edi
  PVOID v28; // rsi
  __int64 v29; // [rsp+30h] [rbp-78h] BYREF
  int v30; // [rsp+38h] [rbp-70h]
  PVOID P; // [rsp+40h] [rbp-68h]
  _DWORD v32[14]; // [rsp+48h] [rbp-60h] BYREF
  char v33; // [rsp+B0h] [rbp+8h] BYREF

  v19 = 0LL;
  v29 = 0LL;
  memset(v32, 0, 48);
  P = 0LL;
  v20 = 0LL;
  v33 = 0;
  if ( !a1 )
    return 3221225488LL;
  if ( !byte_1C0075710 )
    return 3221225488LL;
  v21 = a14;
  if ( !a14 )
    return 3221225488LL;
  *a14 = 0;
  if ( *(_BYTE *)(a10 + 64) && !(unsigned __int8)EfspHasTCBPrivilege() )
    return 3221225506LL;
  result = EfspValidateAndParseFsctl(a1, a2, &v33, v32);
  v23 = result;
  if ( (int)result < 0 )
    return result;
  if ( v33 )
  {
    v20 = a1;
    *v21 = *(_BYTE *)(a1 + 6);
  }
  if ( a8 == 590039 )
  {
    if ( (a7 & 1) != 0 )
    {
LABEL_12:
      EfspReleaseFsCtlData(v32);
      return 3221225634LL;
    }
    v24 = v32[1];
    if ( !v32[1] )
    {
      v25 = v32[0] == (v32[2] & 0x7FFFFFFF);
      goto LABEL_15;
    }
    if ( v32[1] != 1 )
    {
      v25 = v32[1] == 4;
LABEL_15:
      if ( !v25 )
      {
LABEL_16:
        EfspReleaseFsCtlData(v32);
        return 3221225488LL;
      }
    }
  }
  else
  {
    v24 = v32[1];
  }
  switch ( (_DWORD)v24 )
  {
    case 0:
      if ( (a6 & 3) != 0 )
      {
        LODWORD(v19) = EfsSetEncrypt((unsigned int)v32, a5, a9, a11, a15);
        goto LABEL_54;
      }
      goto LABEL_57;
    case 1:
      if ( v20 )
        v19 = *(_QWORD *)(v20 + 8);
      goto LABEL_53;
    case 2:
      if ( (a7 & 1) != 0 )
        goto LABEL_12;
      if ( (a6 & 2) != 0 )
      {
        if ( a5 )
          goto LABEL_16;
        LODWORD(v19) = EfsDeleteEfsData(a9, a11);
        goto LABEL_54;
      }
      goto LABEL_57;
  }
  if ( (_DWORD)v24 != 3 )
  {
    if ( (_DWORD)v24 != 4 )
    {
      if ( (unsigned int)v24 > 6 )
      {
        if ( (_DWORD)v24 == 7 )
        {
          EfspReleaseFsCtlData(v32);
          return v23;
        }
        goto LABEL_16;
      }
      if ( (a7 & 1) != 0 )
        goto LABEL_12;
      if ( (a6 & 2) != 0 )
      {
        LODWORD(v19) = EfsModifyEfsState(v24, a9, a11);
LABEL_54:
        EfspReleaseFsCtlData(v32);
        return (unsigned int)v19;
      }
LABEL_57:
      EfspReleaseFsCtlData(v32);
      return 3221225506LL;
    }
    if ( (a6 & 0x12) == 0 )
      goto LABEL_57;
    if ( v20 )
      v19 = *(_QWORD *)(v20 + 8);
LABEL_53:
    LODWORD(v19) = SetEfsData(v32, a7, a9, a11, v19, a15);
    goto LABEL_54;
  }
  if ( !a3 || *a4 < 4u )
  {
    EfspReleaseFsCtlData(v32);
    return 3221225485LL;
  }
  if ( (a5 & 1) == 0 )
    goto LABEL_16;
  EfsData = EfsReadEfsData(a9, a11, (__int64)&v29);
  EfspReleaseFsCtlData(v32);
  if ( (_DWORD)v29 == 0x10000 )
  {
    v30 = 0;
    v27 = HIDWORD(v29);
    if ( HIDWORD(v29) > *a4 )
    {
      *a3 = HIDWORD(v29);
      *a4 = 4;
      ExFreePoolWithTag(P, 0);
      return 3221225507LL;
    }
    v28 = P;
    memmove(a3, P, HIDWORD(v29));
    *a4 = v27;
    ExFreePoolWithTag(v28, 0);
    return (unsigned int)v19;
  }
  if ( (_DWORD)v29 == 512 || (_DWORD)v29 == 4096 )
    return (unsigned int)-1073741808;
  return EfsData;
}
