/*
 * XREFs of ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact@345@PEAUIContactsListManager@2345@@Z @ 0x180232A9C
 * Callers:
 *     ?RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUIContact@345@PEAUIContactsListManager@2345@PEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Z @ 0x1802320AC (-RuntimeClassInitialize@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@QE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z @ 0x18022D0C4 (-GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUH.c)
 *     ?_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact2@345@@Z @ 0x1802327A8 (-_InitializeContactDisplayName@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Wind.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactInfo(
        Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation *this,
        struct IContact *a2,
        struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *a3)
{
  int ProviderForContact; // ebx
  Windows::ApplicationModel::Contacts::Internal *v7; // rcx
  HSTRING *v8; // r8
  Windows::ApplicationModel::Contacts::Internal *v9; // rdi
  Windows::ApplicationModel::Contacts::Internal *v11; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
  ProviderForContact = ((__int64 (__fastcall *)(struct IContact *, char *))a2->lpVtbl[1].Release)(a2, (char *)this + 64);
  if ( ProviderForContact >= 0 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    ProviderForContact = ((__int64 (__fastcall *)(struct IContact *, GUID *, Windows::ApplicationModel::Contacts::Internal **))a2->lpVtbl->QueryInterface)(
                           a2,
                           &GUID_f312f365_bb77_4c94_802d_8328cee40c08,
                           &v11);
    if ( ProviderForContact >= 0 )
    {
      ProviderForContact = Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation::_InitializeContactDisplayName(
                             (HSTRING *)this,
                             v11);
      if ( ProviderForContact >= 0 )
      {
        WindowsDeleteString(*((HSTRING *)this + 5));
        v7 = v11;
        *((_QWORD *)this + 5) = 0LL;
        ProviderForContact = Windows::ApplicationModel::Contacts::Internal::GetProviderForContact(
                               v7,
                               (HSTRING *)this + 5,
                               v8);
        if ( ProviderForContact >= 0 && !WindowsIsStringEmpty(*((HSTRING *)this + 5)) )
        {
          v9 = v11;
          WindowsDeleteString(*((HSTRING *)this + 4));
          *((_QWORD *)this + 4) = 0LL;
          ProviderForContact = (*(__int64 (__fastcall **)(Windows::ApplicationModel::Contacts::Internal *, char *))(*(_QWORD *)v9 + 48LL))(
                                 v9,
                                 (char *)this + 32);
          if ( ProviderForContact >= 0 )
          {
            if ( a3 )
            {
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
              ProviderForContact = (*(__int64 (__fastcall **)(struct Windows::ApplicationModel::Contacts::Internal::IContactsListManager *, _QWORD, char *))(*(_QWORD *)a3 + 48LL))(
                                     a3,
                                     *((_QWORD *)this + 4),
                                     (char *)this + 72);
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  return (unsigned int)ProviderForContact;
}
