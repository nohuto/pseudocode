/*
 * XREFs of ?Release@CContactThumbnail@@UEAAKXZ @ 0x1803C68E0
 * Callers:
 *     ?Release@CContactThumbnail@@W7EAAKXZ @ 0x180158170 (-Release@CContactThumbnail@@W7EAAKXZ.c)
 *     ?Release@CContactThumbnail@@WBA@EAAKXZ @ 0x180158180 (-Release@CContactThumbnail@@WBA@EAAKXZ.c)
 *     ?Release@CContactThumbnail@@WBI@EAAKXZ @ 0x180158190 (-Release@CContactThumbnail@@WBI@EAAKXZ.c)
 *     ?Release@CContactThumbnail@@WCA@EAAKXZ @ 0x1801581A0 (-Release@CContactThumbnail@@WCA@EAAKXZ.c)
 *     ?Release@CContactThumbnail@@WCI@EAAKXZ @ 0x1801581B0 (-Release@CContactThumbnail@@WCI@EAAKXZ.c)
 *     ?Release@CContactThumbnail@@WDA@EAAKXZ @ 0x1801581C0 (-Release@CContactThumbnail@@WDA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactThumbnail::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IRandomAccessStreamWithContentType,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IRandomAccessStream,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IInputStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IOutputStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IContentTypeProvider,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
