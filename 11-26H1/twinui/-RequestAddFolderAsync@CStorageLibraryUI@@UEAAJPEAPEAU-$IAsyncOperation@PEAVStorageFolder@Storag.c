/*
 * XREFs of ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x18035CCB0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18035CC18 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX@@@detai.c)
 */

__int64 __fastcall CStorageLibraryUI::RequestAddFolderAsync(__int64 a1, _QWORD *a2, __int64 a3)
{
  *a2 = 0LL;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_StorageLibraryFolderSuggestionsUX>::GetImpl'::`2'::impl,
    1u,
    a3);
  return 2147500033LL;
}
