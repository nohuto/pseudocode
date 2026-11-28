/*
 * XREFs of ?QueryInterface@CPropertyChangedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803AA2D0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UIPropertyChangedEventArgs@Data@Xaml@UI@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18016ED50 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UIPropertyChangedEventArgs@Data@Xaml@UI@Windows@.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CPropertyChangedEventArgs::QueryInterface(__int64 this, const GUID *a2, _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<1>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::UI::Xaml::Data::IPropertyChangedEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>>(
           this,
           a2,
           a3);
}
