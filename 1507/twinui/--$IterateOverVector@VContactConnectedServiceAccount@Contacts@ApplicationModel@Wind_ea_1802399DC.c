/*
 * XREFs of ??$IterateOverVector@VContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@V_lambda_3ef63855a82a2e81ce23539d323a6dc9_@@@@YAJPEAU?$IVector@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_3ef63855a82a2e81ce23539d323a6dc9_@@@Z @ 0x1802399DC
 * Callers:
 *     ?_CopyContactConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@KAJPEAUIContact2@345@0@Z @ 0x18023E850 (-_CopyContactConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationMode.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@U?$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802389B4 (--$As@U-$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collec.c)
 *     ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@AEAV_lambda_3ef63855a82a2e81ce23539d323a6dc9_@@@@YAJPEAU?$IIterable@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_3ef63855a82a2e81ce23539d323a6dc9_@@@Z @ 0x1802391F4 (--$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactConnectedService_ea_1802391F4.c)
 */

__int64 __fastcall IterateOverVector<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount,_lambda_3ef63855a82a2e81ce23539d323a6dc9_>(
        __int64 a1,
        __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v5 = a1;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *>>(
         &v5,
         &v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( v3 >= 0 )
    v3 = IterateOverIterable<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount *,_lambda_3ef63855a82a2e81ce23539d323a6dc9_ &>(
           v6,
           a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v3;
}
