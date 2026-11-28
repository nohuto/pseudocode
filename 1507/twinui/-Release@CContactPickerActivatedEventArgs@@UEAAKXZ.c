/*
 * XREFs of ?Release@CContactPickerActivatedEventArgs@@UEAAKXZ @ 0x1803DE340
 * Callers:
 *     ?Release@CContactPickerActivatedEventArgs@@W7EAAKXZ @ 0x180159AF0 (-Release@CContactPickerActivatedEventArgs@@W7EAAKXZ.c)
 *     ?Release@CContactPickerActivatedEventArgs@@WBA@EAAKXZ @ 0x180159B00 (-Release@CContactPickerActivatedEventArgs@@WBA@EAAKXZ.c)
 *     ?Release@CContactPickerActivatedEventArgs@@WBI@EAAKXZ @ 0x180159B10 (-Release@CContactPickerActivatedEventArgs@@WBI@EAAKXZ.c)
 *     ?Release@CContactPickerActivatedEventArgs@@WCA@EAAKXZ @ 0x180159B20 (-Release@CContactPickerActivatedEventArgs@@WCA@EAAKXZ.c)
 *     ?Release@CContactPickerActivatedEventArgs@@WGA@EAAKXZ @ 0x180159B30 (-Release@CContactPickerActivatedEventArgs@@WGA@EAAKXZ.c)
 *     ?Release@CContactPickerActivatedEventArgs@@WGI@EAAKXZ @ 0x180159B40 (-Release@CContactPickerActivatedEventArgs@@WGI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CContactPickerActivatedEventArgs::Release(volatile signed __int64 *this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CActivatedEventArgsBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Activation::IContactPickerActivatedEventArgs,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(
           this,
           a2);
}
