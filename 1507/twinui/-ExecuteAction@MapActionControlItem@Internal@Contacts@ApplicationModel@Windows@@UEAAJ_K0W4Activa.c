/*
 * XREFs of ?ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x180236480
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18004B724 (-InternalRelease@-$ComPtr@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microso.c)
 *     ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIContactAddress@Contacts@45@PEAUIContact2@745@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIContactAddress@Contacts@56@$$QEAPEAUIContact2@856@@Z @ 0x1802338EC (--$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@Application.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x180238108 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::ExecuteAction(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  struct Windows::ApplicationModel::Contacts::IContact2 *v5; // rax
  int v10; // ebx
  struct Windows::ApplicationModel::Contacts::IContact2 *v12; // [rsp+50h] [rbp-28h] BYREF
  struct Windows::ApplicationModel::Contacts::IContactAddress *v13; // [rsp+58h] [rbp-20h] BYREF
  CLaunchActivatedEventArgs *v14; // [rsp+80h] [rbp+8h] BYREF

  v5 = (struct Windows::ApplicationModel::Contacts::IContact2 *)a1[2];
  v14 = 0LL;
  v12 = v5;
  v13 = (struct Windows::ApplicationModel::Contacts::IContactAddress *)a1[15];
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v14);
  v10 = Microsoft::WRL::Details::MakeAndInitialize<CContactMapActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Contacts::IContactAddress *,Windows::ApplicationModel::Contacts::IContact2 *>(
          &v14,
          &v13,
          &v12);
  if ( v10 >= 0 )
    v10 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
            a1 - 3,
            v14,
            a1[6],
            2LL,
            a2,
            a4,
            a5,
            a3,
            0LL);
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::IActivatedEventArgs>::InternalRelease(&v14);
  return (unsigned int)v10;
}
