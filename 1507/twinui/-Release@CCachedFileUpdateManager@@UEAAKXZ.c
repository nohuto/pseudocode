/*
 * XREFs of ?Release@CCachedFileUpdateManager@@UEAAKXZ @ 0x18040B010
 * Callers:
 *     ?Release@CCachedFileUpdateManager@@W7EAAKXZ @ 0x18015B2B0 (-Release@CCachedFileUpdateManager@@W7EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBA@EAAKXZ @ 0x18015B2C0 (-Release@CCachedFileUpdateManager@@WBA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBBA@EAAKXZ @ 0x18015B2D0 (-Release@CCachedFileUpdateManager@@WBBA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBBI@EAAKXZ @ 0x18015B2E0 (-Release@CCachedFileUpdateManager@@WBBI@EAAKXZ.c)
 *     ?Release@CCachedFileUpdateManager@@WBI@EAAKXZ @ 0x18015B2F0 (-Release@CCachedFileUpdateManager@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCachedFileUpdateManager::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CFilePicker,Microsoft::WRL::Details::InterfaceList<Windows::Storage::Pickers::ICachedFileUpdateManager,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
