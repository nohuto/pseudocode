/*
 * XREFs of AuthzBasepAddSecurityAttribute
 * Callers:
 *     AuthzBasepReplaceSecurityAttribute
 *     AuthzBasepSetSecurityAttributesToken
 * Callees:
 *     AuthzBasepAddSecurityAttributeValues
 *     AuthzBasepAllocateSecurityAttribute
 *     AuthzBasepFindSecurityAttribute
 */

__int64 __fastcall AuthzBasepAddSecurityAttribute(__int64 a1, __int64 a2)
{
  bool v2; // zf
  __int64 *SecurityAttribute; // rax
  __int64 v6; // rcx
  _WORD *v7; // rax
  _QWORD *v8; // rdx
  UNICODE_STRING v10; // [rsp+20h] [rbp-18h] BYREF

  v2 = *(_DWORD *)(a2 + 24) == 0;
  v10 = 0LL;
  if ( v2 )
  {
    return 3221225485LL;
  }
  v10.Length = *(_WORD *)a2;
  v10.MaximumLength = v10.Length;
  v10.Buffer = *(wchar_t **)(a2 + 8);
  SecurityAttribute = AuthzBasepFindSecurityAttribute(a1, &v10);
  v6 = (__int64)SecurityAttribute;
  if ( SecurityAttribute )
  {
    *((_DWORD *)SecurityAttribute + 14) &= ~4u;
  }
  else
  {
    v7 = AuthzBasepAllocateSecurityAttribute(&v10.Length);
    v6 = (__int64)v7;
    if ( !v7 )
    {
      return 3221225626LL;
    }
    *((_DWORD *)v7 + 13) = *(_DWORD *)(a2 + 20);
    v7[24] = *(_WORD *)(a2 + 16);
  }
  if ( (*(_DWORD *)(v6 + 56) & 2) == 0 )
  {
    v8 = *(_QWORD **)(a1 + 40);
    if ( *v8 != a1 + 32 )
    {
      __fastfail(3u);
    }
    *(_QWORD *)(v6 + 24) = v8;
    *(_QWORD *)(v6 + 16) = a1 + 32;
    *v8 = v6 + 16;
    *(_QWORD *)(a1 + 40) = v6 + 16;
    *(_DWORD *)(v6 + 56) |= 2u;
    ++*(_DWORD *)(a1 + 24);
  }
  return AuthzBasepAddSecurityAttributeValues(v6, a2);
}
