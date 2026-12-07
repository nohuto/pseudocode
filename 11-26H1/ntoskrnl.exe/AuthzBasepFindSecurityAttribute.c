/*
 * XREFs of AuthzBasepFindSecurityAttribute
 * Callers:
 *     AuthzBasepAddSecurityAttribute
 *     AuthzBasepCompareLegacySecurityAttributesInformation
 *     AuthzBasepCompareSecurityAttributesInformation
 *     AuthzBasepDeleteSecurityAttribute
 * Callees:
 *     AuthzBasepEqualUnicodeString
 *     AuthzBasepEqualUnicodeStringCaseSensitive
 *     RtlEqualUnicodeString
 */

__int64 *__fastcall AuthzBasepFindSecurityAttribute(__int64 a1, const UNICODE_STRING *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v3; // rdi
  __int64 *v6; // rbp
  const void **v7; // rcx
  char v8; // al
  __int64 *v9; // rbx
  char v10; // di
  const void **i; // rsi
  __int64 *result; // rax

  v2 = *(_QWORD **)(a1 + 8);
  v3 = (_QWORD *)(a1 + 8);
  v6 = 0LL;
  while ( v2 != v3 )
  {
    v6 = v2;
    v7 = (const void **)(v2 + 4);
    if ( KeGetCurrentIrql() >= 2u )
    {
      v8 = AuthzBasepEqualUnicodeStringCaseSensitive(v7, (__int64)a2);
    }
    else
    {
      v8 = RtlEqualUnicodeString((PCUNICODE_STRING)v7, a2, 1u);
    }
    if ( v8 )
    {
LABEL_12:
      v10 = 1;
      goto LABEL_9;
    }
    v2 = (_QWORD *)*v2;
  }
  v9 = (__int64 *)(a1 + 32);
  v10 = 0;
  for ( i = *(const void ***)(a1 + 32); i != (const void **)v9; i = (const void **)*i )
  {
    v6 = (__int64 *)(i - 2);
    if ( ((_DWORD)i[5] & 1) == 0 && AuthzBasepEqualUnicodeString(i + 2, a2) )
    {
      goto LABEL_12;
    }
  }
LABEL_9:
  result = 0LL;
  if ( v10 )
  {
    return v6;
  }
  return result;
}
