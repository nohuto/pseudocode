/*
 * XREFs of AuthzBasepQuerySecurityAttributesToken
 * Callers:
 *     AuthzBasepInitializeResourceClaimsFromSacl
 *     NtQueryInformationToken
 *     SepInternalQuerySecurityAttributesTokenEx
 * Callees:
 *     AuthzBasepCopyoutSecurityAttributes
 *     AuthzBasepEqualUnicodeString
 *     AuthzBasepEqualUnicodeStringCaseSensitive
 *     AuthzBasepGetSecurityAttributeValueCopyoutBufferSize
 *     memset_0
 *     RtlEqualUnicodeString
 */

__int64 __fastcall AuthzBasepQuerySecurityAttributesToken(
        unsigned int *a1,
        __int64 a2,
        unsigned int a3,
        _OWORD *a4,
        unsigned int Size,
        _RTL_ELEVATION_FLAGS *a6)
{
  _RTL_ELEVATION_FLAGS *v6; // r12
  _OWORD *v7; // r13
  unsigned __int64 v8; // rsi
  unsigned int *v10; // rbp
  unsigned __int64 v11; // r10
  unsigned int i; // eax
  unsigned __int16 v13; // dx
  unsigned __int16 v14; // r8
  unsigned __int64 v15; // rax
  unsigned __int64 v16; // rdi
  unsigned int v17; // r13d
  unsigned int *v18; // r14
  const UNICODE_STRING *v19; // rbp
  unsigned int *j; // rbx
  const void **v21; // rcx
  char v22; // al
  unsigned int *v23; // rax
  char v24; // r12
  const void **v25; // rbx
  __int64 v26; // rcx
  __int64 result; // rax
  unsigned __int64 v28; // rax
  __int64 v29; // rbx
  unsigned int *v30; // r14
  unsigned __int64 v31; // rcx
  unsigned __int64 v32; // rdx
  unsigned int *v33; // [rsp+30h] [rbp-48h] BYREF
  unsigned int *v34; // [rsp+38h] [rbp-40h]

  v6 = a6;
  v7 = a4;
  v8 = a3;
  v10 = a1;
  a6->Flags = 0;
  v11 = *a1;
  if ( (_DWORD)v11 )
  {
    for ( i = 0; i < (unsigned int)v8; ++i )
    {
      v13 = *(_WORD *)(a2 + 16LL * i);
      if ( v13 )
      {
        v14 = *(_WORD *)(a2 + 16LL * i + 2);
        if ( v14 )
        {
          if ( v13 <= v14 && *(_QWORD *)(a2 + 16LL * i + 8) )
          {
            continue;
          }
        }
      }
      return 3221225485LL;
    }
    if ( a2 )
    {
      v34 = 0LL;
      v15 = 40 * v8;
      if ( is_mul_ok(0x28uLL, v8) )
      {
        v16 = v15 + 16;
        if ( v15 < 0xFFFFFFFFFFFFFFF0uLL )
        {
          v17 = 0;
          v34 = a1 + 8;
          v18 = a1 + 2;
          while ( v17 < (unsigned int)v8 )
          {
            v33 = 0LL;
            v19 = (const UNICODE_STRING *)(a2 + 16LL * v17);
            for ( j = *(unsigned int **)v18; j != v18; j = *(unsigned int **)j )
            {
              v33 = j;
              v21 = (const void **)(j + 8);
              if ( KeGetCurrentIrql() >= 2u )
              {
                v22 = AuthzBasepEqualUnicodeStringCaseSensitive(v21, v19);
              }
              else
              {
                v22 = RtlEqualUnicodeString((PCUNICODE_STRING)v21, v19, 1u);
              }
              if ( v22 )
              {
LABEL_44:
                v24 = 1;
                goto LABEL_22;
              }
            }
            v23 = v34;
            v24 = 0;
            v25 = *(const void ***)v34;
            while ( v25 != (const void **)v23 )
            {
              v33 = (unsigned int *)(v25 - 2);
              if ( ((_DWORD)v25[5] & 1) == 0 && AuthzBasepEqualUnicodeString(v25 + 2, v19) )
              {
                goto LABEL_44;
              }
              v25 = (const void **)*v25;
              v23 = v34;
            }
LABEL_22:
            v26 = 0LL;
            if ( v24 )
            {
              v26 = (__int64)v33;
            }
            if ( !v26 )
            {
              return 3221226021LL;
            }
            v32 = (v16 + 1) & 0xFFFFFFFFFFFFFFFEuLL;
            if ( v32 < v16 || v32 + *(unsigned __int16 *)(v26 + 32) < v32 )
            {
              return 3221225621LL;
            }
            v33 = (unsigned int *)(v32 + *(unsigned __int16 *)(v26 + 32));
            result = AuthzBasepGetSecurityAttributeValueCopyoutBufferSize(v26, (unsigned __int64 *)&v33);
            if ( (int)result < 0 )
            {
              return result;
            }
            v16 = (unsigned __int64)v33;
            ++v17;
          }
          v10 = a1;
          v6 = a6;
          v7 = a4;
LABEL_37:
          if ( !v16 )
          {
            return 3221225485LL;
          }
          if ( Size < v16 )
          {
            v6->Flags = v16;
            return 3221225507LL;
          }
          else
          {
            memset_0(v7, 0, Size);
            result = AuthzBasepCopyoutSecurityAttributes(v10, a2, v8, v7, Size);
            v6->Flags = v16;
          }
          return result;
        }
      }
    }
    else
    {
      v28 = 40 * v11;
      if ( is_mul_ok(0x28uLL, v11) )
      {
        v16 = v28 + 16;
        if ( v28 < 0xFFFFFFFFFFFFFFF0uLL )
        {
          v29 = *((_QWORD *)a1 + 1);
          v30 = a1 + 2;
          while ( (unsigned int *)v29 != v30 )
          {
            v31 = (v16 + 1) & 0xFFFFFFFFFFFFFFFEuLL;
            if ( v31 < v16 || v31 + *(unsigned __int16 *)(v29 + 32) < v31 )
            {
              return 3221225621LL;
            }
            v33 = (unsigned int *)(v31 + *(unsigned __int16 *)(v29 + 32));
            result = AuthzBasepGetSecurityAttributeValueCopyoutBufferSize(v29, (unsigned __int64 *)&v33);
            if ( (int)result < 0 )
            {
              return result;
            }
            v29 = *(_QWORD *)v29;
            v16 = (unsigned __int64)v33;
          }
          goto LABEL_37;
        }
      }
    }
    return 3221225621LL;
  }
  if ( Size < 0x10 )
  {
    result = 3221225507LL;
  }
  else
  {
    result = 0LL;
    *a4 = 0LL;
    *(_WORD *)a4 = 1;
  }
  a6->Flags = 16;
  return result;
}
