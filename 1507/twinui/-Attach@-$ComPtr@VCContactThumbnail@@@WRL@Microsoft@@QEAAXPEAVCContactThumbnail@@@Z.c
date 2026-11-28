/*
 * XREFs of ?Attach@?$ComPtr@VCContactThumbnail@@@WRL@Microsoft@@QEAAXPEAVCContactThumbnail@@@Z @ 0x1803BC114
 * Callers:
 *     ??$Make@VCContactThumbnail@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCContactThumbnail@@@12@XZ @ 0x1803B2354 (--$Make@VCContactThumbnail@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCContactThumbnail@@@12@XZ.c)
 *     ??$MakeAndInitialize@VCContactThumbnail@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCContactThumbnail@@@Z @ 0x1803B2C48 (--$MakeAndInitialize@VCContactThumbnail@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCContactThumbnail@.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@U?$InterfaceList@UIRandomAccessStream@Streams@Storage@Windows@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIInputStream@Streams@Storage@Windows@@U?$InterfaceList@UIOutputStream@Streams@Storage@Windows@@U?$InterfaceList@UIContentTypeProvider@Streams@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803C67D0 (-Release@-$RuntimeClass@U-$InterfaceList@UIRandomAccessStreamWithContentType@Streams@Storage@Win.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CContactThumbnail>::Attach(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 result; // rax

  v4 = *a1;
  if ( v4 )
    result = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IRandomAccessStreamWithContentType,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IRandomAccessStream,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IInputStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IOutputStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IContentTypeProvider,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v4);
  *a1 = a2;
  return result;
}
