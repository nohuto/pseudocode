/*
 * XREFs of ?Release@CStorageLibraryUI@@UEAAKXZ @ 0x1804BABF0
 * Callers:
 *     ?Release@CStorageLibraryUI@@W7EAAKXZ @ 0x18015E8F0 (-Release@CStorageLibraryUI@@W7EAAKXZ.c)
 *     ?Release@CStorageLibraryUI@@WBA@EAAKXZ @ 0x18015E900 (-Release@CStorageLibraryUI@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CStorageLibraryUI::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::IStorageLibrary,Microsoft::WRL::Details::InterfaceList<IInitializeWithItem,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
