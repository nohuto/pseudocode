/*
 * XREFs of ??$IterateOverVector@VContactEmail@Contacts@ApplicationModel@Windows@@V_lambda_313e7fb6e195f974181580ae8285e45d_@@@@YAJPEAU?$IVector@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_313e7fb6e195f974181580ae8285e45d_@@@Z @ 0x180239AB4
 * Callers:
 *     ?_InitializeContactForAction@EmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@@Z @ 0x18023FE90 (-_InitializeContactForAction@EmailContactActionControl@Internal@Contacts@ApplicationModel@Window.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@U?$IIterable@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180238A08 (--$As@U-$IIterable@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@W.c)
 *     ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactAddress@Contacts@ApplicationModel@Windows@@AEAV_lambda_b6b40b28873aecf8a1807e75edba48a1_@@@@YAJPEAU?$IIterable@PEAVContactAddress@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_b6b40b28873aecf8a1807e75edba48a1_@@@Z @ 0x1802390EC (--$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactAddress@Contacts_ea_1802390EC.c)
 */

__int64 __fastcall IterateOverVector<Windows::ApplicationModel::Contacts::ContactEmail,_lambda_313e7fb6e195f974181580ae8285e45d_>(
        __int64 a1,
        __int64 a2)
{
  int v3; // ebx
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  v5 = a1;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
  v3 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::ContactEmail *>>::As<Windows::Foundation::Collections::IIterable<Windows::ApplicationModel::Contacts::ContactEmail *>>(
         &v5,
         &v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v5);
  if ( v3 >= 0 )
    v3 = IterateOverIterable<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactAddress *,_lambda_b6b40b28873aecf8a1807e75edba48a1_ &>(
           v6,
           a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v3;
}
