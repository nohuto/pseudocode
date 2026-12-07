/*
 * XREFs of AuthzBasepCompareSecurityAttribute
 * Callers:
 *     AuthzBasepCompareLegacySecurityAttributesInformation
 *     AuthzBasepCompareSecurityAttributesInformation
 * Callees:
 *     AuthzBasepFindSecurityAttributeValue
 */

char __fastcall AuthzBasepCompareSecurityAttribute(__int64 a1, __int64 a2)
{
  char v2; // bp
  _QWORD *v5; // r15
  unsigned __int16 *v6; // r14
  _QWORD *i; // rbx

  v2 = 0;
  if ( *(_DWORD *)(a1 + 60) == *(_DWORD *)(a2 + 60)
    && *(_WORD *)(a1 + 48) == *(_WORD *)(a2 + 48)
    && *(_DWORD *)(a1 + 52) == *(_DWORD *)(a2 + 52) )
  {
    v5 = (_QWORD *)(a1 + 72);
    v6 = 0LL;
    for ( i = *(_QWORD **)(a1 + 72); ; i = (_QWORD *)*i )
    {
      if ( i == v5 )
      {
        return 1;
      }
      if ( *(_WORD *)(a1 + 48) != 1 && *(_WORD *)(a1 + 48) != 2 )
      {
        if ( *(_WORD *)(a1 + 48) == 3 || *(_WORD *)(a1 + 48) == 4 || *(_WORD *)(a1 + 48) == 5 )
        {
          goto LABEL_13;
        }
        if ( *(_WORD *)(a1 + 48) != 6 )
        {
          break;
        }
      }
      v6 = (unsigned __int16 *)i[5];
LABEL_14:
      if ( !AuthzBasepFindSecurityAttributeValue(a2, v6, *(_WORD *)(a1 + 48)) )
      {
        return v2;
      }
    }
    if ( *(_WORD *)(a1 + 48) != 16 )
    {
      goto LABEL_14;
    }
LABEL_13:
    v6 = (unsigned __int16 *)(i + 5);
    goto LABEL_14;
  }
  return v2;
}
