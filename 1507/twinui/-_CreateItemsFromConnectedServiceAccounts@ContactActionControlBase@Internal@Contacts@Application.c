/*
 * XREFs of ?_CreateItemsFromConnectedServiceAccounts@ContactActionControlBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEAUIContact2@345@W4ContactServiceActions@2345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x18023F2AC
 * Callers:
 *     ?_CreateItemsFromContactFields@CallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x18023F4E0 (-_CreateItemsFromContactFields@CallContactActionControl@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?_CreateItemsFromContactFields@MessageContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x18023F770 (-_CreateItemsFromContactFields@MessageContactActionControl@Internal@Contacts@ApplicationModel@Wi.c)
 *     ?_CreateItemsFromContactFields@PostContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x18023F860 (-_CreateItemsFromContactFields@PostContactActionControl@Internal@Contacts@ApplicationModel@Windo.c)
 *     ?_CreateItemsFromContactFields@VideoCallContactActionControl@Internal@Contacts@ApplicationModel@Windows@@MEAAJPEAUIContact2@345@PEAUIContactPreferenceManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@PEAI@Z @ 0x18023F8D0 (-_CreateItemsFromContactFields@VideoCallContactActionControl@Internal@Contacts@ApplicationModel@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$IterateOverVector@VContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@V_lambda_fc76ffd9c90ea4f1e921e80b107581f7_@@@@YAJPEAU?$IVector@PEAVContactConnectedServiceAccount@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@$$QEAV_lambda_fc76ffd9c90ea4f1e921e80b107581f7_@@@Z @ 0x180239A48 (--$IterateOverVector@VContactConnectedServiceAccount@Contacts@ApplicationModel@Wind_ea_180239A48.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactActionControlBase::_CreateItemsFromConnectedServiceAccounts(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v5; // rdi
  int v6; // ebx
  __int64 v12; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+28h] [rbp-30h]
  __int64 v14; // [rsp+30h] [rbp-28h]
  __int64 v15; // [rsp+38h] [rbp-20h]

  v5 = a5;
  v6 = 0;
  if ( a5 )
  {
    a5 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a5);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 104LL))(a2, &a5);
    if ( v6 >= 0 )
    {
      v12 = a1;
      v13 = a3;
      v14 = a4;
      v15 = v5;
      v6 = IterateOverVector<Windows::ApplicationModel::Contacts::ContactConnectedServiceAccount,_lambda_fc76ffd9c90ea4f1e921e80b107581f7_>(
             a5,
             (__int64)&v12);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&a5);
  }
  return (unsigned int)v6;
}
