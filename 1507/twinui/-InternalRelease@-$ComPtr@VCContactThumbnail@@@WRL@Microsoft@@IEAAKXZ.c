/*
 * XREFs of ?InternalRelease@?$ComPtr@VCContactThumbnail@@@WRL@Microsoft@@IEAAKXZ @ 0x1803C4DDC
 * Callers:
 *     ??$MakeAndInitialize@VCContactThumbnail@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCContactThumbnail@@@Z @ 0x1803B2C48 (--$MakeAndInitialize@VCContactThumbnail@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCContactThumbnail@.c)
 *     ?CloneStream@CContactThumbnail@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z @ 0x1803BD5A0 (-CloneStream@CContactThumbnail@@UEAAJPEAPEAUIRandomAccessStream@Streams@Storage@Windows@@@Z.c)
 *     ?GetThumbnailAsync@CContactInformation@@UEAAJPEAPEAU?$IAsyncOperation@PEAUIRandomAccessStreamWithContentType@Streams@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803C3020 (-GetThumbnailAsync@CContactInformation@@UEAAJPEAPEAU-$IAsyncOperation@PEAUIRandomAccessStreamWit.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@U?$InterfaceList@UIRandomAccessStream@Streams@Storage@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIInputStream@Streams@Storage@Windows@@U?$InterfaceList@UIOutputStream@Streams@Storage@Windows@@U?$InterfaceList@UIContentTypeProvider@Streams@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C67D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRandomAccessStreamWithContentType@Streams@Storage@Win.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CContactThumbnail>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IRandomAccessStreamWithContentType,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IRandomAccessStream,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IInputStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IOutputStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IContentTypeProvider,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v1);
  }
  return result;
}
