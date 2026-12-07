/*
 * XREFs of AuthzBasepFindSystemSecurityAttribute
 * Callers:
 *     AuthzBasepQuerySystemSecurityAttributeAndValues
 * Callees:
 *     AuthzBasepEqualUnicodeString
 */

__int64 __fastcall AuthzBasepFindSystemSecurityAttribute(const UNICODE_STRING *a1)
{
  __int64 *v1; // rsi
  char v2; // di
  __int64 v3; // rdx
  const void **v5; // rbx
  const void **i; // rbx
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  v1 = 0LL;
  v8 = 0LL;
  v2 = 0;
  _InterlockedExchange64(&v8, WindowsSystemAttributes);
  v3 = v8;
  if ( v8 )
  {
    v5 = *(const void ***)(v8 + 8);
    while ( v5 != (const void **)(v3 + 8) )
    {
      v1 = (__int64 *)v5;
      if ( AuthzBasepEqualUnicodeString(v5 + 4, a1) )
      {
LABEL_5:
        v2 = 1;
        return (unsigned __int64)v1 & -(__int64)(v2 != 0);
      }
      v5 = (const void **)*v5;
      v3 = v8;
    }
    for ( i = *(const void ***)(v3 + 32); i != (const void **)(v3 + 32); i = (const void **)*i )
    {
      v1 = (__int64 *)(i - 2);
      if ( ((_DWORD)i[5] & 1) == 0 )
      {
        if ( AuthzBasepEqualUnicodeString(i + 2, a1) )
        {
          goto LABEL_5;
        }
        v3 = v8;
      }
    }
  }
  return (unsigned __int64)v1 & -(__int64)(v2 != 0);
}
