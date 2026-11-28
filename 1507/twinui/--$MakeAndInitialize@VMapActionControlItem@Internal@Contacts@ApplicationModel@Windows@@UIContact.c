/*
 * XREFs of ??$MakeAndInitialize@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UIContactActionControlItem@2345@AEAPEAUIContact2@345@AEAPEAUHSTRING__@@AEAPEAU8@AEAPEAUIContactAddress@345@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@2345@@Details@WRL@Microsoft@@YAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact2@567@AEAPEAUHSTRING__@@2AEAPEAUIContactAddress@567@AEAPEAUIShellItem@@AEAPEAUIContactPreferenceManager@4567@@Z @ 0x180233FD8
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x180235B84 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 *     _lambda_c0a9a3ac73d22463bb83543fd5204982_::operator() @ 0x18023B7F8 (_lambda_c0a9a3ac73d22463bb83543fd5204982_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$CopyTo@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@?$ComPtr@VMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@QEBAJPEAPEAUIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@Z @ 0x1802333E0 (--$CopyTo@UIContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@@-$ComPtr@VMapA.c)
 *     ??0MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1802350C8 (--0MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@U?$InterfaceList@UIControlMapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180237950 (-Release@-$RuntimeClass@U-$InterfaceList@VContactActionControlItemBase@Internal@Con_ea_180237950.c)
 *     ?RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact2@345@PEAUHSTRING__@@1PEAUIContactAddress@345@PEAUIShellItem@@PEAUIContactPreferenceManager@2345@@Z @ 0x180237AF0 (-RuntimeClassInitialize@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@QEAAJPE.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem,Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem,Windows::ApplicationModel::Contacts::IContact2 * &,HSTRING__ * &,HSTRING__ * &,Windows::ApplicationModel::Contacts::IContactAddress * &,IShellItem * &,Windows::ApplicationModel::Contacts::Internal::IContactPreferenceManager * &>(
        _QWORD *a1,
        struct Windows::ApplicationModel::Contacts::IContact2 **a2,
        HSTRING *a3,
        HSTRING *a4,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a5,
        IUnknown **a6,
        IAgileReference **a7)
{
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *v11; // rbx
  void *v12; // rax
  int v13; // edi
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *v14; // rax
  HSTRING v15; // r9
  HSTRING v16; // r8
  struct Windows::ApplicationModel::Contacts::IContact2 *v17; // rdx
  Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *v19; // [rsp+40h] [rbp-28h] BYREF
  void *v20; // [rsp+70h] [rbp+8h] BYREF

  *a1 = 0LL;
  v11 = 0LL;
  v12 = operator new(0x98uLL, (const struct std::nothrow_t *)&std::nothrow);
  v20 = v12;
  if ( v12 )
  {
    v14 = (Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::MapActionControlItem((Windows::ApplicationModel::Contacts::Internal::MapActionControlItem *)v12);
    v15 = *a4;
    v11 = v14;
    v16 = *a3;
    v17 = *a2;
    v20 = 0LL;
    v19 = v14;
    v13 = Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::RuntimeClassInitialize(
            v14,
            v17,
            v16,
            v15,
            *a5,
            *a6,
            *a7);
    if ( v13 >= 0 )
      v13 = Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::Internal::MapActionControlItem>::CopyTo<Windows::ApplicationModel::Contacts::Internal::IContactActionControlItem>(
              (__int64 *)&v19,
              a1);
  }
  else
  {
    v13 = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v20);
  if ( v11 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v11);
  return (unsigned int)v13;
}
