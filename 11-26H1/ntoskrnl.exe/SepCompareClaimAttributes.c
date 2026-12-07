/*
 * XREFs of SepCompareClaimAttributes
 * Callers:
 *     SeCompareTokens
 *     SepSetTokenClaims
 * Callees:
 *     AuthzBasepCompareSecurityAttributesInformation
 *     SepCompareSidAndAttributeArrays
 */

bool __fastcall SepCompareClaimAttributes(__int64 a1, __int64 a2)
{
  char v5; // r9
  char v6; // cl
  char v7; // dl
  char v8; // bp
  char v9; // r10
  char v10; // r8
  char v11; // si
  char v12; // al

  if ( a1 == a2 )
  {
    return 1;
  }
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  if ( a1 )
  {
    v10 = 1;
    v12 = *(_QWORD *)(a1 + 576) != 0LL;
    v11 = *(_QWORD *)(a1 + 584) != 0LL;
    v8 = *(_DWORD *)a1 != 0;
  }
  else
  {
    v10 = 0;
    v11 = 0;
    v12 = 0;
  }
  if ( a2 )
  {
    v5 = 1;
    v6 = *(_QWORD *)(a2 + 576) != 0LL;
    v7 = *(_QWORD *)(a2 + 584) != 0LL;
    if ( *(_DWORD *)a2 )
    {
      v9 = 1;
    }
  }
  return v10 == v5
      && v12 == v6
      && v11 == v7
      && v8 == v9
      && (!v10
       || (!v12 || AuthzBasepCompareSecurityAttributesInformation(*(_QWORD *)(a1 + 576), *(_DWORD **)(a2 + 576)))
       && (!v11 || AuthzBasepCompareSecurityAttributesInformation(*(_QWORD *)(a1 + 584), *(_DWORD **)(a2 + 584)))
       && (!v8 || SepCompareSidAndAttributeArrays(
                    *(_QWORD *)(a1 + 8),
                    *(_DWORD *)a1,
                    *(_QWORD *)(a2 + 8),
                    *(_DWORD *)a2)));
}
