/*
 * XREFs of ?AddRef@ApplicationDefaultCategoriesImpl@@UEAAKXZ @ 0x18036F3F0
 * Callers:
 *     ?AddRef@ApplicationDefaultCategoriesImpl@@W7EAAKXZ @ 0x18036F400 (-AddRef@ApplicationDefaultCategoriesImpl@@W7EAAKXZ.c)
 *     ?AddRef@DefaultLocationUtilsImpl@@WBA@EAAKXZ @ 0x18036F410 (-AddRef@DefaultLocationUtilsImpl@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApplicationDefaultCategoriesImpl::AddRef(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<1>,Windows::Internal::Shell::FileExplorer::IDefaultLocationStatics,Microsoft::WRL::FtmBase>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::AddRef(
           this,
           a2);
}
