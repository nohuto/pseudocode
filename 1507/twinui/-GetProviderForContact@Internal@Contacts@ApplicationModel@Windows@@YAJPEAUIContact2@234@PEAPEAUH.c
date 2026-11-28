/*
 * XREFs of ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z @ 0x18022D0C4
 * Callers:
 *     ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x18022C9F0 (-GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJP.c)
 *     ?_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAAJPEAUIContact@345@PEAUIContactsListManager@2345@@Z @ 0x180232A9C (-_InitializeContactInfo@ContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z @ 0x18055C024 (-InternalGetContactsProvider@@YAJPEAPEAUHSTRING__@@00@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::GetProviderForContact(
        Windows::ApplicationModel::Contacts::Internal *this,
        HSTRING *a2,
        HSTRING *a3)
{
  int ContactsProvider; // ebx
  __int64 v6; // rdi
  int v7; // eax
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  *a2 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  ContactsProvider = (**(__int64 (__fastcall ***)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *))this)(
                       this,
                       &GUID_1d3db207_7ad5_4376_ad5b_56474fa7cc68,
                       &v9);
  if ( ContactsProvider >= 0 )
  {
    v6 = v9;
    v10 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 32LL))(v6, &v10);
    ContactsProvider = v7;
    if ( v7 < 0 )
    {
      if ( v7 == -2147023727 )
        ContactsProvider = 0;
    }
    else
    {
      ContactsProvider = InternalGetContactsProvider(a2, 0LL, 0LL);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)ContactsProvider;
}
