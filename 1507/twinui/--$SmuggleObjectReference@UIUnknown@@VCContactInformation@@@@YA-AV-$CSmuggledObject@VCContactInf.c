/*
 * XREFs of ??$SmuggleObjectReference@UIUnknown@@VCContactInformation@@@@YA?AV?$CSmuggledObject@VCContactInformation@@@@PEAVCContactInformation@@PEAUIUnknown@@@Z @ 0x1803B39D4
 * Callers:
 *     ?GetThumbnailAsync@CContactInformation@@UEAAJPEAPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803C3020 (-GetThumbnailAsync@CContactInformation@@UEAAJPEAPEAU-$IAsyncOperation@PEAUIRandomAccessStreamWit.c)
 * Callees:
 *     ??$?0UIUnknown@@@CMarshaledInterface@@QEAA@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1801BC794 (--$-0UIUnknown@@@CMarshaledInterface@@QEAA@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall SmuggleObjectReference<IUnknown,CContactInformation>(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax

  CMarshaledInterface::CMarshaledInterface(a1, a3);
  a1[1] = 0LL;
  v5 = a1[1];
  if ( *a1 )
    v5 = a2;
  a1[1] = v5;
  return a1;
}
