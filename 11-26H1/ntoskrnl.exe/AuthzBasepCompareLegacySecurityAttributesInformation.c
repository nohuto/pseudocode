/*
 * XREFs of AuthzBasepCompareLegacySecurityAttributesInformation
 * Callers:
 *     SeCompareTokens
 * Callees:
 *     AuthzBasepCompareSecurityAttribute
 *     AuthzBasepFindSecurityAttribute
 *     AuthzBasepIsCompareRelevantAttribute
 */

bool __fastcall AuthzBasepCompareLegacySecurityAttributesInformation(int *a1, _DWORD *a2)
{
  int v2; // ebp
  int v4; // edi
  int *v5; // r15
  char v6; // bl
  __int64 i; // rsi
  _QWORD **v8; // r14
  _QWORD *v9; // rsi
  bool IsCompareRelevantAttribute; // al
  int v11; // ecx
  __int64 *SecurityAttribute; // rax

  v2 = *a1;
  v4 = *a2;
  if ( !*a1 && !v4 )
  {
    return 1;
  }
  v5 = a1 + 2;
  v6 = 0;
  for ( i = *((_QWORD *)a1 + 1); (int *)i != v5; i = *(_QWORD *)i )
  {
    if ( AuthzBasepIsCompareRelevantAttribute(i) )
    {
      SecurityAttribute = AuthzBasepFindSecurityAttribute((__int64)a2, (const UNICODE_STRING *)(i + 32));
      if ( !SecurityAttribute || !AuthzBasepCompareSecurityAttribute(i, (__int64)SecurityAttribute) )
      {
        return v6;
      }
    }
    else
    {
      --v2;
    }
  }
  v8 = (_QWORD **)(a2 + 2);
  v9 = *v8;
  while ( v9 != v8 )
  {
    IsCompareRelevantAttribute = AuthzBasepIsCompareRelevantAttribute((__int64)v9);
    v9 = (_QWORD *)*v9;
    v11 = v4 - 1;
    if ( IsCompareRelevantAttribute )
    {
      v11 = v4;
    }
    v4 = v11;
  }
  return v2 == v4;
}
