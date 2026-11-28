/*
 * XREFs of ?get_DesiredFieldsWithContactFieldType@CContactPickerUI@@UEAAJPEAPEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803F5180
 * Callers:
 *     ?_GetPrimaryFieldValue@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1803F47F4 (-_GetPrimaryFieldValue@CContactPickerUI@@AEAAJPEAUIContact2@Contacts@ApplicationModel@Windows@@P.c)
 *     ?get_DesiredFields@CContactPickerUI@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1803F4EE0 (-get_DesiredFields@CContactPickerUI@@UEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Found.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U?$DefaultEqualityPredicate@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Internal@Collections@Foundation@4@U?$DefaultLifetimeTraits@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@U?$DefaultVectorOptions@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@6784@@5678@@Z @ 0x1803B215C (--$Make@V-$Vector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@U-$DefaultEqualityPredic.c)
 *     ??$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@012@@Z @ 0x1803F3638 (--$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@Appli_ea_1803F3638.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F36C4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@.c)
 *     ?_SourceType@CContactPickerUI@@AEAAJPEAW4SOURCE_TYPE@@@Z @ 0x1803F4D70 (-_SourceType@CContactPickerUI@@AEAAJPEAW4SOURCE_TYPE@@@Z.c)
 *     ?get_DesiredFields@CContactPickerUI@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1803F4EE0 (-get_DesiredFields@CContactPickerUI@@UEAAJPEAPEAU-$IVectorView@PEAUHSTRING__@@@Collections@Found.c)
 */

__int64 __fastcall CContactPickerUI::get_DesiredFieldsWithContactFieldType(__int64 a1, _QWORD *a2)
{
  int DesiredFields; // ebx
  __int64 v5; // rdi
  __int64 v6; // rax
  unsigned int v7; // r14d
  unsigned int v8; // esi
  Microsoft::WRL::Details::WeakReferenceImpl **v9; // rax
  __int64 v10; // rdi
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  HSTRING v13; // [rsp+28h] [rbp-20h] BYREF
  __int64 v14[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v15; // [rsp+80h] [rbp+38h] BYREF
  int v16; // [rsp+88h] [rbp+40h] BYREF
  __int64 v17; // [rsp+90h] [rbp+48h] BYREF
  __int64 v18; // [rsp+98h] [rbp+50h] BYREF

  *a2 = 0LL;
  DesiredFields = CContactPickerUI::_SourceType((CContactPickerUI *)(a1 - 16), (enum SOURCE_TYPE *)&v16);
  if ( v16 )
  {
    if ( v16 == 1 )
    {
      v17 = 0LL;
      v9 = (Microsoft::WRL::Details::WeakReferenceImpl **)Microsoft::WRL::WeakRef::WeakRef(&v15, (_QWORD *)(a1 + 56));
      DesiredFields = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider>>>(v9, &v17);
      if ( DesiredFields >= 0 )
      {
        v15 = 0LL;
        v10 = v17;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        DesiredFields = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v10 + 24LL))(
                          v10,
                          &IID_IContactPickerInternal,
                          &GUID_d4f06e5d_1569_404f_ba0e_12548c678971,
                          &v15);
        if ( DesiredFields >= 0 )
          DesiredFields = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD *))(*(_QWORD *)v15 + 40LL))(
                            v15,
                            &GUID_6fdc2115_1649_54a4_8faa_3049cefb05a4,
                            a2);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
  }
  else
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    DesiredFields = CContactPickerUI::get_DesiredFields(a1 + 24, &v18);
    if ( DesiredFields >= 0 )
    {
      v14[0] = 0LL;
      DesiredFields = Microsoft::WRL::Details::MakeAndInitialize<CKnownContactField,Windows::ApplicationModel::Contacts::IKnownContactFieldStatics>(v14);
      if ( DesiredFields >= 0 )
      {
        v12 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        v5 = 0LL;
        LOBYTE(v15) = 0;
        v12 = 0LL;
        DesiredFields = 0;
        Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<enum Windows::ApplicationModel::Contacts::ContactFieldType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::ApplicationModel::Contacts::ContactFieldType>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::ApplicationModel::Contacts::ContactFieldType> const &,Windows::Foundation::Collections::Internal::Vector<enum Windows::ApplicationModel::Contacts::ContactFieldType,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<enum Windows::ApplicationModel::Contacts::ContactFieldType>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<enum Windows::ApplicationModel::Contacts::ContactFieldType>>::permission>(&v17);
        v6 = v17;
        if ( v17 )
        {
          v17 = 0LL;
          v5 = v6;
          v12 = v6;
        }
        else
        {
          DesiredFields = -2147024882;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
        if ( DesiredFields >= 0 )
        {
          v7 = 0;
          DesiredFields = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 56LL))(v18, &v17);
          if ( DesiredFields >= 0 )
          {
            do
            {
              if ( v7 >= (unsigned int)v17 )
                break;
              v13 = 0LL;
              DesiredFields = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v18 + 48LL))(
                                v18,
                                v7,
                                &v13);
              if ( DesiredFields >= 0 )
              {
                DesiredFields = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v14[0] + 80LL))(
                                  v14[0],
                                  v13,
                                  &v15);
                if ( DesiredFields >= 0 )
                {
                  v8 = v15;
                  if ( (unsigned int)v15 <= 2 )
                  {
                    if ( (_DWORD)v15 == 2 )
                      v8 = 7;
                    LODWORD(v15) = v8;
                    DesiredFields = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 104LL))(v5, v8);
                  }
                }
              }
              Windows::Internal::String::~String(&v13);
              ++v7;
            }
            while ( DesiredFields >= 0 );
            if ( DesiredFields >= 0 )
              DesiredFields = (**(__int64 (__fastcall ***)(__int64, GUID *, _QWORD *))v5)(
                                v5,
                                &GUID_6fdc2115_1649_54a4_8faa_3049cefb05a4,
                                a2);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  return (unsigned int)DesiredFields;
}
