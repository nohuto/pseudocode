/*
 * XREFs of ??$CopyTo@UIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@@?$ComPtr@VCContactCardDelayedDataLoader@@@WRL@Microsoft@@QEBAJPEAPEAUIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@@Z @ 0x18022AB3C
 * Callers:
 *     ??$MakeAndInitialize@VCContactCardDelayedDataLoader@@UIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@AEAU_GUID@@@Z @ 0x18022ACC8 (--$MakeAndInitialize@VCContactCardDelayedDataLoader@@UIContactCardDelayedDataLoader@Contacts@App.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$00@WRL@Microsoft@@U?$InterfaceList@UIContactCardDelayedDataLoader@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIWeakReferenceSource@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18022AF5C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$00@WRL@Microsoft@@U-$InterfaceList@UIContact.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CContactCardDelayedDataLoader>::CopyTo<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader>(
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
  if ( InlineIsEqualGUID(&GUID_b60af902_1546_434d_869c_6e3520760ef3, &GUID_00000000_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    *v4 = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    return 0;
  }
  else
  {
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::IContactCardDelayedDataLoader,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>,0,0>::CanCastTo(
                  v2,
                  v5);
    if ( CanCastTo >= 0 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v7 + 8LL))(*v7);
  }
  return (unsigned int)CanCastTo;
}
