/*
 * XREFs of AuthzBasepQuerySecurityAttributeAndValues
 * Callers:
 *     AuthzBasepEvaluateAceCondition
 *     AuthzBasepGetNextValue
 *     AuthzBasepRestartOperandValueEnumeration
 *     SepCanTokenMatchAllPackageSid
 *     SepGetAgentIdClaimValue
 *     SepGetProcUniqueLuidAndIndexFromAttributeInfo
 * Callees:
 *     AuthzBasepEqualUnicodeString
 *     AuthzBasepEqualUnicodeStringCaseSensitive
 *     AuthzBasepQuerySystemSecurityAttributeAndValues
 *     AuthzBasepQueryTokenAttributeAndValues
 *     RtlEqualUnicodeString
 */

__int64 __fastcall AuthzBasepQuerySecurityAttributeAndValues(__int64 a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbp
  _QWORD *v4; // rbx
  __int64 *v5; // r14
  const void **v6; // rcx
  const UNICODE_STRING *v7; // rdx
  char v8; // al
  const void **v9; // rsi
  char v10; // bl
  __int64 *v11; // rbp
  __int64 *v12; // rcx
  __int64 result; // rax
  __int64 v14; // rdx

  if ( *(_DWORD *)a1 == 6 )
  {
    return AuthzBasepQueryTokenAttributeAndValues(a1);
  }
  if ( *(_DWORD *)a1 == 7 )
  {
    return AuthzBasepQuerySystemSecurityAttributeAndValues(a1);
  }
  v2 = *(_QWORD *)(a1 + 56);
  if ( !v2 )
  {
    v3 = *(_QWORD *)(a1 + 8);
    if ( !v3 )
    {
      return 3221226021LL;
    }
    v4 = *(_QWORD **)(v3 + 8);
    v5 = 0LL;
    while ( v4 != (_QWORD *)(v3 + 8) )
    {
      v5 = v4;
      v6 = (const void **)(v4 + 4);
      v7 = (const UNICODE_STRING *)(a1 + 16);
      if ( KeGetCurrentIrql() >= 2u )
      {
        v8 = AuthzBasepEqualUnicodeStringCaseSensitive(v6, v7);
      }
      else
      {
        v8 = RtlEqualUnicodeString((PCUNICODE_STRING)v6, v7, 1u);
      }
      if ( v8 )
      {
LABEL_20:
        v10 = 1;
        goto LABEL_13;
      }
      v4 = (_QWORD *)*v4;
    }
    v9 = *(const void ***)(v3 + 32);
    v10 = 0;
    v11 = (__int64 *)(v3 + 32);
    while ( v9 != (const void **)v11 )
    {
      v5 = (__int64 *)(v9 - 2);
      if ( ((_DWORD)v9[5] & 1) == 0 && AuthzBasepEqualUnicodeString(v9 + 2, (const UNICODE_STRING *)(a1 + 16)) )
      {
        goto LABEL_20;
      }
      v9 = (const void **)*v9;
    }
LABEL_13:
    v12 = 0LL;
    if ( v10 )
    {
      v12 = v5;
    }
    if ( !v12 )
    {
      return 3221226021LL;
    }
    v14 = v12[9];
    *(_DWORD *)(a1 + 40) = *((_DWORD *)v12 + 15);
    *(_WORD *)(a1 + 32) = *((_WORD *)v12 + 24);
    *(_DWORD *)(a1 + 36) = *((_DWORD *)v12 + 13);
    *(_QWORD *)(a1 + 56) = v12;
    goto LABEL_18;
  }
  v14 = **(_QWORD **)(a1 + 64);
  if ( v14 != v2 + 72 )
  {
LABEL_18:
    *(_QWORD *)(a1 + 48) = v14 + 40;
    result = 0LL;
    *(_QWORD *)(a1 + 64) = v14;
    return result;
  }
  return 2147483674LL;
}
