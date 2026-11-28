/*
 * XREFs of ?Check2Grow@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@IEAAJH@Z @ 0x180243988
 * Callers:
 *     ?Insert@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJHAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x18024407C (-Insert@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PE.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180039458 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003D8AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?SafeMul@?$CSafeMath@I$0A@@@SAJIIPEAI@Z @ 0x180245058 (-SafeMul@-$CSafeMath@I$0A@@@SAJIIPEAI@Z.c)
 *     ?SetSize@?$CArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJH@Z @ 0x1802450AC (-SetSize@-$CArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@P.c)
 */

__int64 __fastcall CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::Check2Grow(
        int *a1,
        int a2)
{
  int v2; // edi
  int v5; // ebx
  int v6; // ecx
  int v7; // eax
  int v8; // ecx
  int v9; // eax
  int v11; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  if ( *a1 < 0 )
  {
    v5 = -2147418113;
LABEL_3:
    v6 = v5;
LABEL_23:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
    goto LABEL_24;
  }
  if ( v2 >= a2 )
  {
    v5 = 0;
    goto LABEL_24;
  }
  do
  {
    if ( !v2 )
    {
      v2 = 32;
      v5 = 0;
      goto LABEL_19;
    }
    if ( v2 < 0 )
    {
      v5 = -2147024809;
LABEL_15:
      v8 = v5;
      goto LABEL_16;
    }
    v7 = CSafeMath<unsigned int,0>::SafeMul((unsigned int)v2, 2LL, &v11);
    v5 = v7;
    if ( v7 >= 0 )
    {
      if ( v11 >= 0 )
      {
        v2 = v11;
        goto LABEL_17;
      }
      v5 = -2147024362;
      goto LABEL_15;
    }
    v8 = v7;
LABEL_16:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v8);
LABEL_17:
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
    if ( v5 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v5);
LABEL_19:
    CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
    if ( v5 < 0 )
      goto LABEL_3;
  }
  while ( v2 < a2 );
  v9 = CArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::SetSize(
         a1,
         (unsigned int)v2);
  v5 = v9;
  if ( v9 < 0 )
  {
    v6 = v9;
    goto LABEL_23;
  }
LABEL_24:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return (unsigned int)v5;
}
