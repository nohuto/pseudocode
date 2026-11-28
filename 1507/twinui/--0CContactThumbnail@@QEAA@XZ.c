/*
 * XREFs of ??0CContactThumbnail@@QEAA@XZ @ 0x1803B862C
 * Callers:
 *     ??$Make@VCContactThumbnail@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCContactThumbnail@@@12@XZ @ 0x1803B2354 (--$Make@VCContactThumbnail@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCContactThumbnail@@@12@XZ.c)
 *     ??$MakeAndInitialize@VCContactThumbnail@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCContactThumbnail@@@Z @ 0x1803B2C48 (--$MakeAndInitialize@VCContactThumbnail@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCContactThumbnail@.c)
 * Callees:
 *     ??0?$RuntimeClass@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@UIRandomAccessStream@234@UIClosable@Foundation@4@UIInputStream@234@UIOutputStream@234@UIContentTypeProvider@234@VNil@Details@WRL@Microsoft@@VNil@Details@WRL@Microsoft@@VNil@Details@WRL@Microsoft@@VNil@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAA@XZ @ 0x1803B7074 (--0-$RuntimeClass@UIRandomAccessStreamWithContentType@Streams@Storage@Windows@@UIRandomAccessStr.c)
 */

CContactThumbnail *__fastcall CContactThumbnail::CContactThumbnail(CContactThumbnail *this)
{
  CContactThumbnail *result; // rax

  Microsoft::WRL::RuntimeClass<Windows::Storage::Streams::IRandomAccessStreamWithContentType,Windows::Storage::Streams::IRandomAccessStream,Windows::Foundation::IClosable,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Storage::Streams::IContentTypeProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Windows::Storage::Streams::IRandomAccessStreamWithContentType,Windows::Storage::Streams::IRandomAccessStream,Windows::Foundation::IClosable,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Storage::Streams::IContentTypeProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>(this);
  *(_QWORD *)this = &CContactThumbnail::`vftable';
  *((_QWORD *)this + 1) = &CContactThumbnail::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CContactThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IRandomAccessStream,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IInputStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IOutputStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IContentTypeProvider,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 3) = &CContactThumbnail::`vftable'{for `Windows::Foundation::IClosable'};
  *((_QWORD *)this + 4) = &CContactThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IInputStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IOutputStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IContentTypeProvider,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 5) = &CContactThumbnail::`vftable'{for `Windows::Storage::Streams::IOutputStream'};
  *((_QWORD *)this + 6) = &CContactThumbnail::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IContentTypeProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  result = this;
  *((_QWORD *)this + 9) = 0LL;
  return result;
}
