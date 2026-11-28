/*
 * XREFs of ??$?0UIUnknown@@@CMarshaledInterface@@QEAA@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1801BC794
 * Callers:
 *     ??$SmuggleObjectReference@UIUnknown@@VCContactInformation@@@@YA?AV?$CSmuggledObject@VCContactInformation@@@@PEAVCContactInformation@@PEAUIUnknown@@@Z @ 0x1803B39D4 (--$SmuggleObjectReference@UIUnknown@@VCContactInformation@@@@YA-AV-$CSmuggledObject@VCContactInf.c)
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1804BAD20 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$I.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 */

__int64 *__fastcall CMarshaledInterface::CMarshaledInterface(__int64 *a1, __int64 a2)
{
  *a1 = 0LL;
  CMarshaledInterface::Marshal(a1, (__int64)&GUID_00000000_0000_0000_c000_000000000046, a2, 2);
  return a1;
}
