/*
 * XREFs of ?GetContactDisplayInformation@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAJPEAU?$IVectorView@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@5@PEAPEAU?$IVectorView@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@785@@Z @ 0x18022C9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContactsListManager@2345@PEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIContactsListManager@Internal@Contacts@ApplicationModel@Windows@@$$QEAPEAUHSTRING__@@@Z @ 0x18022BEA0 (--$MakeAndInitialize@VContactsListManager@Internal@Contacts@ApplicationModel@Windows@@UIContacts.c)
 *     ??0?$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@U?$DefaultVectorOptions@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@2785@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@@1234@Upermission@01234@@Z @ 0x18022C0FC (--0-$Vector@PEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@U-$Defaul.c)
 *     ?GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUHSTRING__@@@Z @ 0x18022D0C4 (-GetProviderForContact@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAPEAUH.c)
 *     ??$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UIContactDisplayInformation@2345@AEAPEAUIContact@345@AEAPEAUIContactsListManager@2345@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@5@@Details@WRL@Microsoft@@YAJPEAPEAUIContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@AEAPEAUIContact@567@AEAPEAUIContactsListManager@4567@AEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@7@@Z @ 0x18022E7CC (--$MakeAndInitialize@VContactDisplayInformation@Internal@Contacts@ApplicationModel@Windows@@UICo.c)
 *     ?GetContactServicesInformation@@YAJPEAPEAU?$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@Z @ 0x18055A834 (-GetContactServicesInformation@@YAJPEAPEAU-$IMapView@PEAUHSTRING__@@PEAUIInspectable@@@Collectio.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::GetContactDisplayInformation(
        __int64 a1,
        __int64 *a2,
        _QWORD *a3)
{
  unsigned int v3; // r15d
  __int64 v6; // rdi
  int ContactServicesInformation; // r14d
  void *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  HSTRING *v11; // r8
  int ProviderForContact; // eax
  HSTRING v13; // rbx
  __int64 v14; // rsi
  __int64 v16; // [rsp+20h] [rbp-50h] BYREF
  __int64 v17; // [rsp+28h] [rbp-48h] BYREF
  __int64 v18; // [rsp+30h] [rbp-40h] BYREF
  Windows::ApplicationModel::Contacts::Internal *v19; // [rsp+38h] [rbp-38h] BYREF
  __int64 v20; // [rsp+40h] [rbp-30h] BYREF
  __int64 (__fastcall ***v21)(_QWORD, GUID *, Windows::ApplicationModel::Contacts::Internal **); // [rsp+48h] [rbp-28h] BYREF
  __int64 v22; // [rsp+50h] [rbp-20h] BYREF
  __int64 v23; // [rsp+58h] [rbp-18h] BYREF
  __int64 v24; // [rsp+60h] [rbp-10h] BYREF
  __int64 v25; // [rsp+C0h] [rbp+50h] BYREF
  HSTRING string; // [rsp+C8h] [rbp+58h] BYREF

  v3 = 0;
  *a3 = 0LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v18 = 0LL;
  v25 = 0LL;
  v6 = 0LL;
  ContactServicesInformation = 0;
  v8 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8
    && (v9 = Windows::Foundation::Collections::Internal::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>::Vector<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation *>>((__int64)v8),
        (v25 = v9) != 0) )
  {
    v25 = 0LL;
    v6 = v9;
    v18 = v9;
  }
  else
  {
    ContactServicesInformation = -2147024882;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  if ( ContactServicesInformation >= 0 )
  {
    v10 = *a2;
    v16 = 0LL;
    ContactServicesInformation = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v10 + 56))(a2, &v25);
    if ( ContactServicesInformation >= 0 )
    {
      if ( (_DWORD)v25 )
      {
        v21 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        ContactServicesInformation = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD))(*a2 + 48))(a2, 0LL, &v21);
        if ( ContactServicesInformation >= 0 )
        {
          v19 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
          ContactServicesInformation = (**v21)(v21, &GUID_f312f365_bb77_4c94_802d_8328cee40c08, &v19);
          if ( ContactServicesInformation >= 0 )
          {
            WindowsDeleteString(0LL);
            string = 0LL;
            ProviderForContact = Windows::ApplicationModel::Contacts::Internal::GetProviderForContact(
                                   v19,
                                   (struct Windows::ApplicationModel::Contacts::IContact2 *)&string,
                                   v11);
            v13 = string;
            ContactServicesInformation = ProviderForContact;
            if ( ProviderForContact >= 0 )
            {
              if ( !WindowsIsStringEmpty(string) )
              {
                string = v13;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
                ContactServicesInformation = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactsListManager,Windows::ApplicationModel::Contacts::Internal::IContactsListManager,HSTRING__ *>(
                                               &v16,
                                               &string);
              }
              if ( ContactServicesInformation >= 0 )
              {
                v20 = 0LL;
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
                ContactServicesInformation = GetContactServicesInformation(&v20);
                if ( ContactServicesInformation >= 0 )
                {
                  v14 = v20;
                  do
                  {
                    if ( v3 >= (unsigned int)v25 )
                      break;
                    v17 = 0LL;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
                    ContactServicesInformation = (*(__int64 (__fastcall **)(__int64 *, _QWORD, __int64 *))(*a2 + 48))(
                                                   a2,
                                                   v3,
                                                   &v17);
                    if ( ContactServicesInformation >= 0 )
                    {
                      string = 0LL;
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
                      v23 = v16;
                      v24 = v17;
                      v22 = v14;
                      ContactServicesInformation = Microsoft::WRL::Details::MakeAndInitialize<Windows::ApplicationModel::Contacts::Internal::ContactDisplayInformation,Windows::ApplicationModel::Contacts::Internal::IContactDisplayInformation,Windows::ApplicationModel::Contacts::IContact * &,Windows::ApplicationModel::Contacts::Internal::IContactsListManager * &,Windows::Foundation::Collections::IMapView<HSTRING__ *,IInspectable *> * &>(
                                                     &string,
                                                     &v24,
                                                     &v23,
                                                     &v22);
                      if ( ContactServicesInformation >= 0 )
                        ContactServicesInformation = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v6 + 104LL))(
                                                       v6,
                                                       string);
                      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&string);
                    }
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
                    ++v3;
                  }
                  while ( ContactServicesInformation >= 0 );
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
              }
            }
            WindowsDeleteString(v13);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      }
      if ( ContactServicesInformation >= 0 )
        ContactServicesInformation = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v6 + 64LL))(v6, a3);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)ContactServicesInformation;
}
