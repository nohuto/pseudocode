/*
 * XREFs of ?GetIids@CReadOnlyRandomAccessStream@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x1801240B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CReadOnlyRandomAccessStream::GetIids(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::Streams::IRandomAccessStream,Windows::Storage::Streams::IInputStream,Windows::Storage::Streams::IOutputStream,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase>::GetIids(
           a1 - 32,
           a2,
           a3);
}
