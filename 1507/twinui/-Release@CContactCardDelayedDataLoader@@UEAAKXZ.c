/*
 * XREFs of ?Release@CContactCardDelayedDataLoader@@UEAAKXZ @ 0x1801E6480
 * Callers:
 *     ?Release@CFolderLauncherOptions@@WBA@EAAKXZ @ 0x18014CBB0 (-Release@CFolderLauncherOptions@@WBA@EAAKXZ.c)
 *     ?Release@CContactCardDelayedDataLoader@@WBI@EAAKXZ @ 0x18014CBC0 (-Release@CContactCardDelayedDataLoader@@WBI@EAAKXZ.c)
 *     ?Release@CContactCardDelayedDataLoader@@W7EAAKXZ @ 0x18014E370 (-Release@CContactCardDelayedDataLoader@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactCardDelayedDataLoader::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
