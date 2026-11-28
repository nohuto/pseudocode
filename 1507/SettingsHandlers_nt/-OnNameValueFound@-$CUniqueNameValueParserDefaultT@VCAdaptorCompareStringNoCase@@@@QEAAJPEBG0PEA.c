/*
 * XREFs of ?OnNameValueFound@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAAJPEBG0PEAH@Z @ 0x18024448C
 * Callers:
 *     ?Parse@?$CNameValueParserT@V?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@SAJPEBGPEAV?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@@Z @ 0x180244540 (-Parse@-$CNameValueParserT@V-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@G@@.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x180039458 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?Create@?$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z @ 0x180039478 (-Create@-$CImmutableStringsT@GVCImmutableStringsPolicyDefault@@@@SAJPEBGPEAPEAG@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003D8AC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ??1CNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ @ 0x180243960 (--1CNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@QEAA@XZ.c)
 *     ?InsertNew@?$CSortedArray@UCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEBGVCAdaptorCompareStringNoCase@@VCPoliciesDefault@@@@QEAAJAEBUCNameValue@?$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoCase@@@@PEAH1@Z @ 0x180244378 (-InsertNew@-$CSortedArray@UCNameValue@-$CUniqueNameValueParserDefaultT@VCAdaptorCompareStringNoC.c)
 */

__int64 __fastcall CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::OnNameValueFound(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        _DWORD *a4)
{
  int inserted; // eax
  int v8; // r8d
  unsigned int v9; // ebx
  int v10; // ecx
  int v12; // [rsp+20h] [rbp-28h] BYREF
  _OWORD v13[2]; // [rsp+28h] [rbp-20h] BYREF

  v13[0] = 0LL;
  inserted = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(a2, (__int64)v13, (int)a3);
  v9 = inserted;
  if ( inserted < 0
    || (inserted = CImmutableStringsT<unsigned short,CImmutableStringsPolicyDefault>::Create(a3, (__int64)v13 + 8, v8),
        v9 = inserted,
        inserted < 0)
    || (inserted = CSortedArray<CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue,unsigned short const *,CAdaptorCompareStringNoCase,CPoliciesDefault>::InsertNew(
                     a1,
                     (const wchar_t **)v13,
                     &v12),
        v9 = inserted,
        inserted < 0) )
  {
    v10 = inserted;
  }
  else
  {
    if ( v12 )
    {
      *a4 = 1;
      goto LABEL_9;
    }
    v9 = -2147024809;
    v10 = -2147024809;
  }
  CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v10);
LABEL_9:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v9);
  CUniqueNameValueParserDefaultT<CAdaptorCompareStringNoCase>::CNameValue::~CNameValue((__int64 *)v13);
  return v9;
}
