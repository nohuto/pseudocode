/*
 * XREFs of ?AddRef@CachedFileUpdateActivator@@WEA@EAAKXZ @ 0x1802C4140
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CachedFileUpdateActivator::AddRef(__int64 a1, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,ABI::Windows::Foundation::ITypedEventHandler<ABI::Windows::Devices::Input::PenDockListener *,ABI::Windows::Devices::Input::PenDockedEventArgs *>,Microsoft::WRL::FtmBase>>::AddRef(
           a1 - 64,
           a2);
}
