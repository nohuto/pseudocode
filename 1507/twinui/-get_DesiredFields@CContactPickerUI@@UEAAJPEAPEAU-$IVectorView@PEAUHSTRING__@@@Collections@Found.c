/*
 * XREFs of ?get_DesiredFields@CContactPickerUI@@UEAAJPEAPEAU?$IVectorView@PEAUHSTRING__@@@Collections@Foundation@Windows@@@Z @ 0x1803F4EE0
 * Callers:
 *     ?_GetPrimaryFieldValue@CContactPickerUI@@AEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@PEAPEAUHSTRING__@@@Z @ 0x1803F48D0 (-_GetPrimaryFieldValue@CContactPickerUI@@AEAAJPEAUIContact@Contacts@ApplicationModel@Windows@@PE.c)
 *     ?get_DesiredFieldsWithContactFieldType@CContactPickerUI@@UEAAJPEAPEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803F5180 (-get_DesiredFieldsWithContactFieldType@CContactPickerUI@@UEAAJPEAPEAU-$IVector@W4ContactFieldTyp.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@AEBV?$ComPtr@UIWeakReference@@@12@@Z @ 0x18002331C (--0WeakRef@WRL@Microsoft@@QEAA@AEBV-$ComPtr@UIWeakReference@@@12@@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18007C7D0 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultVectorOptions@PEAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@2345@Upermission@12345@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultVectorOptions@PEAUHSTRING__@@@3456@@Internal@Collections@Foundation@Windows@@@12@AEBU?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@$$QEAUpermission@?$Vector@PEAUHSTRING__@@U?$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collections@Foundation@Windows@@U?$DefaultLifetimeTraits@PEAUHSTRING__@@@3456@U?$DefaultVectorOptions@PEAUHSTRING__@@@3456@@5678@@Z @ 0x1803B1B74 (--$Make@V-$Vector@PEAUHSTRING__@@U-$DefaultEqualityPredicate@PEAUHSTRING__@@@Internal@Collection.c)
 *     ??$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UIKnownContactFieldStatics@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@012@@Z @ 0x1803F3638 (--$MakeAndInitialize@VCKnownContactField@@UIKnownContactFieldStatics@Contacts@Appli_ea_1803F3638.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803F36C4 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@.c)
 *     ?_SourceType@CContactPickerUI@@AEAAJPEAW4SOURCE_TYPE@@@Z @ 0x1803F4D70 (-_SourceType@CContactPickerUI@@AEAAJPEAW4SOURCE_TYPE@@@Z.c)
 *     ?get_DesiredFieldsWithContactFieldType@CContactPickerUI@@UEAAJPEAPEAU?$IVector@W4ContactFieldType@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Z @ 0x1803F5180 (-get_DesiredFieldsWithContactFieldType@CContactPickerUI@@UEAAJPEAPEAU-$IVector@W4ContactFieldTyp.c)
 */

__int64 __fastcall CContactPickerUI::get_DesiredFields(__int64 a1, _QWORD *a2)
{
  int v4; // r14d
  Microsoft::WRL::Details::WeakReferenceImpl **v5; // rax
  __int64 v6; // rdi
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v9; // rax
  int v10; // ebx
  unsigned int v11; // r12d
  unsigned int v12; // r15d
  __int64 v14; // [rsp+20h] [rbp-28h] BYREF
  HSTRING v15; // [rsp+28h] [rbp-20h] BYREF
  __int64 v16[3]; // [rsp+30h] [rbp-18h] BYREF
  __int64 v17; // [rsp+90h] [rbp+48h] BYREF
  int v18; // [rsp+98h] [rbp+50h] BYREF
  __int64 v19; // [rsp+A0h] [rbp+58h] BYREF
  __int64 v20; // [rsp+A8h] [rbp+60h] BYREF

  *a2 = 0LL;
  v4 = CContactPickerUI::_SourceType((CContactPickerUI *)(a1 - 40), (enum SOURCE_TYPE *)&v18);
  if ( v18 )
  {
    if ( v18 == 1 )
    {
      v20 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
      if ( (int)CContactPickerUI::get_DesiredFieldsWithContactFieldType(a1 - 24, &v20) >= 0 )
      {
        v16[0] = 0LL;
        if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CKnownContactField,Windows::ApplicationModel::Contacts::IKnownContactFieldStatics>(v16) >= 0 )
        {
          v14 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
          v14 = 0LL;
          LOBYTE(v17) = 0;
          v7 = 0LL;
          v8 = 0;
          Microsoft::WRL::Details::Make<Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *>>,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *> const &,Windows::Foundation::Collections::Internal::Vector<HSTRING__ *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<HSTRING__ *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<HSTRING__ *>>::permission>(&v19);
          v9 = v19;
          if ( v19 )
          {
            v7 = v19;
            v19 = 0LL;
            v14 = v9;
          }
          else
          {
            v8 = -2147024882;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
          if ( v8 >= 0 )
          {
            v10 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v20 + 56LL))(v20, &v19);
            v11 = 0;
            if ( v10 >= 0 )
            {
              do
              {
                if ( v11 >= (unsigned int)v19 )
                  break;
                v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v20 + 48LL))(v20, v11, &v17);
                if ( v10 >= 0 )
                {
                  v12 = v17;
                  if ( (unsigned int)v17 <= 1 || (_DWORD)v17 == 7 )
                  {
                    if ( (_DWORD)v17 == 7 )
                      v12 = 2;
                    v15 = 0LL;
                    LODWORD(v17) = v12;
                    v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING *))(*(_QWORD *)v16[0] + 88LL))(
                            v16[0],
                            v12,
                            &v15);
                    if ( v10 >= 0 )
                      v10 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v7 + 104LL))(v7, v15);
                    Windows::Internal::String::~String(&v15);
                  }
                }
                ++v11;
              }
              while ( v10 >= 0 );
              if ( v10 >= 0 )
                (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v7 + 64LL))(v7, a2);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v16);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    }
  }
  else
  {
    v19 = 0LL;
    v5 = (Microsoft::WRL::Details::WeakReferenceImpl **)Microsoft::WRL::WeakRef::WeakRef(&v17, (_QWORD *)(a1 + 32));
    v4 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IServiceProvider>>>(v5, &v19);
    if ( v4 >= 0 )
    {
      v6 = v19;
      v17 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      v4 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v6 + 24LL))(
             v6,
             &IID_IContactPickerInternal,
             &GUID_d4f06e5d_1569_404f_ba0e_12548c678971,
             &v17);
      if ( v4 >= 0 )
        v4 = (*(__int64 (__fastcall **)(__int64, GUID *, _QWORD *))(*(_QWORD *)v17 + 32LL))(
               v17,
               &GUID_2f13c006_a03a_5f69_b090_75a43e33423e,
               a2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  }
  return (unsigned int)v4;
}
