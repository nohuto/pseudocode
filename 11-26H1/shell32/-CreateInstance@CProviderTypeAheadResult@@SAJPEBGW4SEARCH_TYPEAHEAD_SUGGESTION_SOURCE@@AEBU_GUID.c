/*
 * XREFs of ?CreateInstance@CProviderTypeAheadResult@@SAJPEBGW4SEARCH_TYPEAHEAD_SUGGESTION_SOURCE@@AEBU_GUID@@PEAPEAX@Z @ 0x1805327D0
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x18052FEDC (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 *     ?_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z @ 0x180530CB4 (-_CreateTypeAheadResultFromRowValues@@YAJPEAVCComVariant@ATL@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalResumeRT@CMockSuggestionsTask@@UEAAJXZ @ 0x180531F30 (-InternalResumeRT@CMockSuggestionsTask@@UEAAJXZ.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?QueryInterface@CProviderTypeAheadResult@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805328A0 (-QueryInterface@CProviderTypeAheadResult@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CProviderTypeAheadResult@@UEAAKXZ @ 0x180532930 (-Release@CProviderTypeAheadResult@@UEAAKXZ.c)
 */

__int64 __fastcall CProviderTypeAheadResult::CreateInstance(const WCHAR *a1, int a2, __int64 a3, void **a4)
{
  LPVOID v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  int FreeThreadedMarshaler; // ebx

  v7 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    *(_QWORD *)v7 = &CProviderTypeAheadResult::`vftable';
    *((_QWORD *)v7 + 1) = 0LL;
    *((_DWORD *)v7 + 4) = 1;
    *((_QWORD *)v7 + 3) = 0LL;
    *((_DWORD *)v7 + 8) = a2;
    CoTaskMemFree(*((LPVOID *)v7 + 1));
    FreeThreadedMarshaler = _AllocString<CTCoAllocPolicy>(v9, v8, a1, (_QWORD *)v7 + 1);
    if ( FreeThreadedMarshaler >= 0 )
    {
      FreeThreadedMarshaler = CoCreateFreeThreadedMarshaler((LPUNKNOWN)v7, (LPUNKNOWN *)v7 + 3);
      if ( FreeThreadedMarshaler >= 0 )
        FreeThreadedMarshaler = CProviderTypeAheadResult::QueryInterface(
                                  (CProviderTypeAheadResult *)v7,
                                  &GUID_bcc6d6e8_7c46_47bd_90fe_ef28b703d1b4,
                                  a4);
    }
    CProviderTypeAheadResult::Release((CProviderTypeAheadResult *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)FreeThreadedMarshaler;
}
