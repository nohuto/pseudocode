/*
 * XREFs of ?ExecuteAction@MapActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCContactMapActivatedEventArgs@@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIContactAddress@Contacts@45@PEAUIContact2@745@@Details@WRL@Microsoft@@YAJPEAPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@$$QEAPEAUIContactAddress@Contacts@56@$$QEAPEAUIContact2@856@@Z
 *     ?_ExecuteActionThroughActivationFramework@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIActivatedEventArgs@Activation@45@PEAUHSTRING__@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@1PEAUHWND__@@1@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::MapActionControlItem::ExecuteAction(
        __int64 a1,
        HWND a2,
        __int64 a3,
        int a4,
        HSTRING a5)
{
  int v9; // ebx
  struct IUnknown *v11; // [rsp+50h] [rbp-28h] BYREF
  struct Windows::ApplicationModel::Contacts::IContactAddress *v12; // [rsp+58h] [rbp-20h] BYREF
  struct IUnknown *v13; // [rsp+80h] [rbp+8h] BYREF

  v11 = *(struct IUnknown **)(a1 + 24);
  v12 = *(struct Windows::ApplicationModel::Contacts::IContactAddress **)(a1 + 128);
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CContactMapActivatedEventArgs,Windows::ApplicationModel::Activation::IActivatedEventArgs,Windows::ApplicationModel::Contacts::IContactAddress *,Windows::ApplicationModel::Contacts::IContact2 *>(
         &v13,
         &v12,
         &v11);
  if ( v9 >= 0 )
  {
    v9 = Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughActivationFramework(
           (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)(a1 - 40),
           v13,
           *(HSTRING *)(a1 + 56),
           2,
           a2,
           a4,
           a5,
           a3,
           0LL);
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v9;
}
