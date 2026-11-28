/*
 * XREFs of ??$CopyTo@UIContactField@Contacts@ApplicationModel@Windows@@@?$ComPtr@VCContactField@@@WRL@Microsoft@@QEBAJPEAPEAUIContactField@Contacts@ApplicationModel@Windows@@@Z @ 0x1803CB7E0
 * Callers:
 *     ??$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldType@345@AEAW4ContactFieldCategory@345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactField@Contacts@ApplicationModel@Windows@@AEAW4ContactFieldType@456@AEAW4ContactFieldCategory@456@$$QEAPEAUHSTRING__@@@Z @ 0x1803D1E28 (--$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAW4Cont.c)
 *     ??$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAW4ContactFieldCategory@345@AEAPEAU6@@Details@WRL@Microsoft@@YAJPEAPEAUIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHSTRING__@@AEAW4ContactFieldCategory@456@1@Z @ 0x1803D1F18 (--$MakeAndInitialize@VCContactField@@UIContactField@Contacts@ApplicationModel@Windows@@AEAPEAUHS.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIInspectable@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@VCContactFieldBase@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803CC88C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIInspect.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CContactField>::CopyTo<Windows::ApplicationModel::Contacts::IContactField>(
        __int64 *a1,
        _QWORD *a2)
{
  __int64 v2; // rdi
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // rcx
  int CanCastTo; // esi
  _QWORD *v7; // r8

  v2 = *a1;
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_b176486a_d293_492c_a058_db575b3e3c0f, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<CContactFieldBase,Microsoft::WRL::Details::Nil>>>>,0,0>::CanCastTo(
                  v2,
                  v5);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)CanCastTo;
}
