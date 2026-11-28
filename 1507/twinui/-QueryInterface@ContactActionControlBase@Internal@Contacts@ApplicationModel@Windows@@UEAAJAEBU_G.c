/*
 * XREFs of ?QueryInterface@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18023DEE0
 * Callers:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCCustomPropertyProviderWithMapImpl@@U?$InterfaceList@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014F560 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCCustomPropertyProviderWithMapImpl@@U-$Interfac.c)
 *     ?QueryInterface@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014F570 (-QueryInterface@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@WBI@EAAJAEB.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@VCCustomPropertyProviderWithMapImpl@@U?$InterfaceList@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18014F580 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@VCCustomPropertyProviderWithMapImpl_ea_18014F580.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@VCCustomPropertyProviderWithMapImpl@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIContactActionControl@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18023C15C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@VCCustomP.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::QueryInterface(
        Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *this,
        const struct _GUID *a2,
        void **a3)
{
  const GUID *v4; // rcx
  _QWORD *v5; // r8
  const GUID *v6; // r9
  int CanCastTo; // esi
  _QWORD *v8; // r8

  *a3 = 0LL;
  if ( InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v4, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v5 = this;
    (*(void (__fastcall **)(Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<CCustomPropertyProviderWithMapImpl,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IContactActionControl,Microsoft::WRL::Details::Nil>>>,0,1>::CanCastTo(
                  (__int64)this,
                  v6);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
  }
  return (unsigned int)CanCastTo;
}
