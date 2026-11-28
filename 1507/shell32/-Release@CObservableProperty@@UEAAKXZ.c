/*
 * XREFs of ?Release@CObservableProperty@@UEAAKXZ @ 0x1803AA870
 * Callers:
 *     ?Release@CObservableProperty@@W7EAAKXZ @ 0x18016F160 (-Release@CObservableProperty@@W7EAAKXZ.c)
 *     ?Release@CObservableProperty@@WBA@EAAKXZ @ 0x18016F170 (-Release@CObservableProperty@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CObservableProperty::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::ICustomProperty,Microsoft::WRL::Details::InterfaceList<INotifiableProperty,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
