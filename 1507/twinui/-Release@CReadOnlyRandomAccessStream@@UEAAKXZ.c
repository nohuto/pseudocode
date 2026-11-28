/*
 * XREFs of ?Release@CReadOnlyRandomAccessStream@@UEAAKXZ @ 0x1805AB630
 * Callers:
 *     ?Release@CReadOnlyRandomAccessStream@@W7EAAKXZ @ 0x180162510 (-Release@CReadOnlyRandomAccessStream@@W7EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WBA@EAAKXZ @ 0x180162520 (-Release@CReadOnlyRandomAccessStream@@WBA@EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WBI@EAAKXZ @ 0x180162530 (-Release@CReadOnlyRandomAccessStream@@WBI@EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WCA@EAAKXZ @ 0x180162540 (-Release@CReadOnlyRandomAccessStream@@WCA@EAAKXZ.c)
 *     ?Release@CReadOnlyRandomAccessStream@@WCI@EAAKXZ @ 0x180162550 (-Release@CReadOnlyRandomAccessStream@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CReadOnlyRandomAccessStream::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IRandomAccessStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IInputStream,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Streams::IOutputStream,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
