/*
 * XREFs of ?ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z @ 0x1801ADA30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIContactAddress@Contacts@45@PEAUIContact2@745@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIContactAddress@Contacts@56@$$QEAPEAUIContact2@856@@Z @ 0x1801AA5DC (--$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@Application.c)
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z @ 0x1801B18C8 (-_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@Applica.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::ExecuteAction(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5)
{
  int v9; // ebx
  struct Windows::ApplicationModel::Contacts::IContact2 *v11; // [rsp+50h] [rbp-28h] BYREF
  struct Windows::ApplicationModel::Contacts::IContactAddress *v12; // [rsp+58h] [rbp-20h] BYREF
  __int64 v13; // [rsp+80h] [rbp+8h] BYREF

  v11 = (struct Windows::ApplicationModel::Contacts::IContact2 *)a1[3];
  v12 = (struct Windows::ApplicationModel::Contacts::IContactAddress *)a1[16];
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CContactMapActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Contacts::IContactAddress *,Windows::ApplicationModel::Contacts::IContact2 *>(
         &v13,
         &v12,
         &v11);
  if ( v9 >= 0 )
    v9 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
           a1 - 5,
           v13,
           a1[7],
           2LL,
           a2,
           a4,
           a5,
           a3,
           0LL);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  return (unsigned int)v9;
}
