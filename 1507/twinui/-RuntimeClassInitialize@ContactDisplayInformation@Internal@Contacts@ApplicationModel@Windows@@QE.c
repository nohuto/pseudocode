/*
 * XREFs of ?RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact@345@PEAUIContactsListManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1802320AC
 * Callers:
 *     ??$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UIContactDisplayInformation@2345@AEAPEAUIContact@345@AEAPEAUIContactsListManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact@567@AEAPEAUIContactsListManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@@Z @ 0x18022E7CC (--$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UICo.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18022E904 (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180231360 (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 *     ?_InitializeActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1802326E8 (-_InitializeActionControls@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@.c)
 *     ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact@345@PEAUIContactsListManager@2345@@Z @ 0x180232A9C (-_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AE.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::RuntimeClassInitialize(
        __int64 a1,
        struct IContact *a2,
        struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *a3,
        __int64 a4)
{
  int v7; // ebx
  __int64 v9; // [rsp+20h] [rbp-28h] BYREF
  const unsigned __int16 *v10[4]; // [rsp+28h] [rbp-20h] BYREF

  v7 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactInfo(
         (Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *)a1,
         a2,
         a3);
  if ( v7 >= 0 )
  {
    v9 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
    v7 = ((__int64 (__fastcall *)(struct IContact *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
           a2,
           &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
           &v9);
    if ( v7 >= 0 )
    {
      v7 = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeActionControls(
             a1,
             v9,
             a4);
      if ( v7 >= 0 )
      {
        if ( WindowsIsStringEmpty(*(HSTRING *)(a1 + 48)) )
        {
          memset(v10, 0, 24);
          v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::InitializeResMessage(
                 (WCHAR **)v10,
                 (HINSTANCE)&_ImageBase,
                 11313LL);
          if ( v7 >= 0 )
            v7 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
                   (Microsoft::WRL::Wrappers::HString *)(a1 + 48),
                   v10);
          Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v10);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  return (unsigned int)v7;
}
