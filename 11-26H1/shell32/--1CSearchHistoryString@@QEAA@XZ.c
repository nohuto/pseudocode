/*
 * XREFs of ??1CSearchHistoryString@@QEAA@XZ @ 0x18052F7E0
 * Callers:
 *     ?_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV?$CAutoArrayMemPtr@VCSearchHistoryString@@@@AEAV?$CCoSimpleArray@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@USearchHistoryResultItem@CSearchHistorySuggestionsTask@@@@@@@Z @ 0x18052FEDC (-_SearchForMruItems@CSearchHistorySuggestionsTask@@QEAAJAEBV-$CAutoArrayMemPtr@VCSearchHistorySt.c)
 *     ?InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ @ 0x1805305F0 (-InternalResumeRT@CSearchHistoryStoreEntryTask@@UEAAJXZ.c)
 *     _CSearchHistorySuggestionsTask::_SearchForMruItems_::_1_::dtor$1 @ 0x1805D98F6 (_CSearchHistorySuggestionsTask--_SearchForMruItems_--_1_--dtor$1.c)
 *     _CSearchHistoryStoreEntryTask::InternalResumeRT_::_1_::dtor$0 @ 0x1805D991A (_CSearchHistoryStoreEntryTask--InternalResumeRT_--_1_--dtor$0.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x1800744F4 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 */

void __fastcall CSearchHistoryString::~CSearchHistoryString(void **this)
{
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>(this + 1);
  CoTaskMemFree(*this);
}
