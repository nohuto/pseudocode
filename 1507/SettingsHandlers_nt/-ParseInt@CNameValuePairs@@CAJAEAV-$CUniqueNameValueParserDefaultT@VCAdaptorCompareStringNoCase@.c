/*
 * XREFs of ?ParseInt@CNameValuePairs@@CAJAEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGPEAI@Z @ 0x180244730
 * Callers:
 *     ?ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z @ 0x180244AFC (-ParsePolicy@CNameValuePairs@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180039458 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003D8AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??$ConvertString2Number@I@?$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAI@Z @ 0x1802436FC (--$ConvertString2Number@I@-$CMiscHelpersT@VCEmptyType@@@@SAJPEBGPEAI@Z.c)
 *     ?GetValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z @ 0x180244044 (-GetValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAPEBGPEBG@Z.c)
 */

__int64 __fastcall CNameValuePairs::ParseInt(__int64 a1, const wchar_t *a2, unsigned int *a3)
{
  char *Value; // rax
  unsigned int v5; // ebx
  int v6; // eax

  Value = (char *)CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::GetValue(a1, a2);
  if ( Value )
  {
    v6 = CMiscHelpersT<CEmptyType>::ConvertString2Number<unsigned int>(Value, a3);
    v5 = v6;
    if ( v6 < 0 )
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v6);
  }
  else
  {
    v5 = 0;
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v5);
  return v5;
}
