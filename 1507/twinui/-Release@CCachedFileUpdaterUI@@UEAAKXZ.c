/*
 * XREFs of ?Release@CCachedFileUpdaterUI@@UEAAKXZ @ 0x1803DE330
 * Callers:
 *     ?Release@CCachedFileUpdaterUI@@W7EAAKXZ @ 0x180159AC0 (-Release@CCachedFileUpdaterUI@@W7EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterUI@@WBA@EAAKXZ @ 0x180159AD0 (-Release@CCachedFileUpdaterUI@@WBA@EAAKXZ.c)
 *     ?Release@CCachedFileUpdaterUI@@WBI@EAAKXZ @ 0x180159AE0 (-Release@CCachedFileUpdaterUI@@WBI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CCachedFileUpdaterUI::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::ICachedFileUpdaterUI,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterEventSink>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::CloakedIid<ICachedFileUpdaterInternal>,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
