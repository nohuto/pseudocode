/*
 * XREFs of ??$IterateOverVector@VContactEmail@Contacts@ApplicationModel@Windows@@V_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_@@@@YAJPEAU?$IVector@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_@@@Z @ 0x180239B20
 * Callers:
 *     ?_CreateItemsFromContactFields@EmailContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x18023F5D0 (-_CreateItemsFromContactFields@EmailContactActionControl@Internal@Contacts@ApplicationModel@Wind.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$As@U?$IIterable@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@?$ComPtr@U?$IVector@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IIterable@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x180238A08 (--$As@U-$IIterable@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@W.c)
 *     ??$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactEmail@Contacts@ApplicationModel@Windows@@AEAV_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_@@@@YAJPEAU?$IIterable@PEAVContactEmail@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@AEAV_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_@@@Z @ 0x180239170 (--$IterateOverIterable@UInterfaceLifetimeTraits@XWinRT@@PEAVContactEmail@Contacts@ApplicationMod.c)
 */

__int64 __fastcall IterateOverVector<Windows::ApplicationModel::Contacts::ContactEmail,_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_>(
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
    v3 = IterateOverIterable<XWinRT::InterfaceLifetimeTraits,Windows::ApplicationModel::Contacts::ContactEmail *,_lambda_e6dac1c8b2ec6185f1e1b70802b13eb0_ &>(
           v6,
           a2);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
  return (unsigned int)v3;
}
