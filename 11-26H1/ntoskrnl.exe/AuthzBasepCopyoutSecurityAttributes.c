/*
 * XREFs of AuthzBasepCopyoutSecurityAttributes
 * Callers:
 *     AuthzBasepQuerySecurityAttributesToken
 *     SepInternalQuerySecurityAttributesTokenEx
 * Callees:
 *     AuthzBasepCopyoutSecurityAttributeValues
 *     AuthzBasepEqualUnicodeString
 *     AuthzBasepEqualUnicodeStringCaseSensitive
 *     memmove
 *     memset_0
 *     RtlEqualUnicodeString
 */

__int64 __fastcall AuthzBasepCopyoutSecurityAttributes(
        _DWORD *a1,
        __int64 a2,
        unsigned int a3,
        _OWORD *a4,
        size_t Size)
{
  unsigned __int64 v9; // rbp
  __int64 v10; // rbx
  unsigned int v11; // ecx
  unsigned __int128 v12; // rax
  char *v13; // r15
  __int64 *v14; // r14
  __int64 v15; // rdi
  void *v16; // rcx
  size_t v17; // r8
  unsigned __int64 v18; // r15
  unsigned int v19; // r13d
  __int64 *v20; // rdi
  const UNICODE_STRING *v21; // r12
  const void **v22; // rcx
  char v23; // al
  const void **v24; // rax
  const void **v25; // rdi
  char v26; // al
  __int64 v27; // rdi
  void *v28; // rcx
  size_t v29; // r8
  unsigned __int64 v30; // r15
  __int64 *v32; // [rsp+30h] [rbp-48h]
  const void **v33; // [rsp+38h] [rbp-40h]
  size_t v36; // [rsp+98h] [rbp+20h] BYREF

  if ( !a4 || !Size || (v9 = (unsigned __int64)a4 + Size, (_OWORD *)((char *)a4 + Size) < a4) )
  {
    DWORD2(v12) = -1073741811;
    goto LABEL_43;
  }
  memset_0(a4, 0, Size);
  v10 = (__int64)(a4 + 1);
  if ( (unsigned __int64)(a4 + 1) > v9 )
  {
    DWORD2(v12) = -1073741789;
LABEL_43:
    if ( Size >= 0x10 )
    {
      *a4 = 0LL;
    }
    return DWORD2(v12);
  }
  if ( a2 )
  {
    v11 = a3;
  }
  else
  {
    v11 = *a1;
  }
  v12 = 0x28 * (unsigned __int128)v11;
  v36 = 0LL;
  if ( !is_mul_ok(0x28uLL, v11) )
  {
    DWORD2(v12) = -1073741675;
    goto LABEL_43;
  }
  v13 = (char *)a4 + v12 + 16;
  if ( (unsigned __int64)v13 > v9 )
  {
LABEL_34:
    DWORD2(v12) = -2147483643;
    goto LABEL_43;
  }
  *(_DWORD *)a4 = 1;
  v14 = (__int64 *)(a1 + 2);
  *((_DWORD *)a4 + 1) = v11;
  *((_QWORD *)a4 + 1) = v10;
  if ( a2 )
  {
    v19 = 0;
    v33 = (const void **)(a1 + 8);
    DWORD2(v12) = 0;
    while ( v19 < a3 )
    {
      v20 = (__int64 *)*v14;
      v21 = (const UNICODE_STRING *)(a2 + 16LL * v19);
      v32 = 0LL;
      while ( v20 != v14 )
      {
        v32 = v20;
        v22 = (const void **)(v20 + 4);
        if ( KeGetCurrentIrql() >= 2u )
        {
          v23 = AuthzBasepEqualUnicodeStringCaseSensitive(v22, (__int64)v21);
        }
        else
        {
          v23 = RtlEqualUnicodeString((PCUNICODE_STRING)v22, v21, 1u);
        }
        if ( v23 )
        {
LABEL_33:
          v26 = 1;
          goto LABEL_27;
        }
        v20 = (__int64 *)*v20;
      }
      v24 = v33;
      LOBYTE(v36) = 0;
      v25 = (const void **)*v33;
      while ( v25 != v24 )
      {
        v32 = (__int64 *)(v25 - 2);
        if ( ((_DWORD)v25[5] & 1) == 0 && AuthzBasepEqualUnicodeString(v25 + 2, v21) )
        {
          goto LABEL_33;
        }
        v25 = (const void **)*v25;
        v24 = v33;
      }
      v26 = v36;
LABEL_27:
      v27 = 0LL;
      if ( v26 )
      {
        v27 = (__int64)v32;
      }
      if ( !v27 )
      {
        DWORD2(v12) = -1073741275;
        goto LABEL_43;
      }
      *(_WORD *)(v10 + 16) = *(_WORD *)(v27 + 48);
      v28 = (void *)((unsigned __int64)(v13 + 1) & 0xFFFFFFFFFFFFFFFEuLL);
      *(_DWORD *)(v10 + 24) = *(_DWORD *)(v27 + 60);
      *(_WORD *)(v10 + 18) = 0;
      *(_DWORD *)(v10 + 20) = *(_DWORD *)(v27 + 52);
      v29 = *(unsigned __int16 *)(v27 + 32);
      v36 = v29;
      v30 = (unsigned __int64)v28 + v29;
      if ( (unsigned __int64)v28 + v29 > v9 )
      {
        goto LABEL_34;
      }
      *(_WORD *)v10 = v29;
      *(_WORD *)(v10 + 2) = v29;
      *(_QWORD *)(v10 + 8) = v28;
      memmove(v28, *(const void **)(v27 + 40), v29);
      DWORD2(v12) = AuthzBasepCopyoutSecurityAttributeValues(v27, v10, v30, v9 - v30, &v36);
      if ( SDWORD2(v12) < 0 )
      {
        goto LABEL_43;
      }
      v13 = (char *)(v36 + v30);
      ++v19;
      v10 += 40LL;
    }
  }
  else
  {
    v15 = *v14;
    while ( (__int64 *)v15 != v14 )
    {
      *(_WORD *)(v10 + 16) = *(_WORD *)(v15 + 48);
      v16 = (void *)((unsigned __int64)(v13 + 1) & 0xFFFFFFFFFFFFFFFEuLL);
      *(_DWORD *)(v10 + 24) = *(_DWORD *)(v15 + 60);
      *(_WORD *)(v10 + 18) = 0;
      *(_DWORD *)(v10 + 20) = *(_DWORD *)(v15 + 52);
      v17 = *(unsigned __int16 *)(v15 + 32);
      v36 = v17;
      v18 = (unsigned __int64)v16 + v17;
      if ( (unsigned __int64)v16 + v17 > v9 )
      {
        goto LABEL_34;
      }
      *(_WORD *)v10 = v17;
      *(_WORD *)(v10 + 2) = v17;
      *(_QWORD *)(v10 + 8) = v16;
      memmove(v16, *(const void **)(v15 + 40), v17);
      DWORD2(v12) = AuthzBasepCopyoutSecurityAttributeValues(v15, v10, v18, v9 - v18, &v36);
      if ( SDWORD2(v12) < 0 )
      {
        goto LABEL_43;
      }
      v13 = (char *)(v36 + v18);
      v15 = *(_QWORD *)v15;
      v10 += 40LL;
    }
  }
  return DWORD2(v12);
}
