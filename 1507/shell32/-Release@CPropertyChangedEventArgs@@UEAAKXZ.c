/*
 * XREFs of ?Release@CPropertyChangedEventArgs@@UEAAKXZ @ 0x1803AA880
 * Callers:
 *     ?Release@CPropertyChangedEventArgs@@W7EAAKXZ @ 0x18016F180 (-Release@CPropertyChangedEventArgs@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPropertyChangedEventArgs::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::IPropertyChangedEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
