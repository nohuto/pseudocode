/*
 * XREFs of ??$SmuggleObjectReference@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@VCContactThumbnail@@@@YA?AV?$CSmuggledObject@VCContactThumbnail@@@@PEAVCContactThumbnail@@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Z @ 0x1803B3924
 * Callers:
 *     ?GetThumbnailAsync@CContactInformation@@UEAAJPEAPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803C3020 (-GetThumbnailAsync@CContactInformation@@UEAAJPEAPEAU-$IAsyncOperation@PEAUIRandomAccessStreamWit.c)
 * Callees:
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x18004C8C4 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall SmuggleObjectReference<Windows::Storage::Streams::IRandomAccessStreamWithContentType,CContactThumbnail>(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v5; // rax

  *a1 = 0LL;
  CMarshaledInterface::Marshal(a1, (__int64)&GUID_cc254827_4b3d_438f_9232_10c76bc7e038, a3, 2);
  a1[1] = 0LL;
  v5 = a1[1];
  if ( *a1 )
    v5 = a2;
  a1[1] = v5;
  return a1;
}
