/*
 * XREFs of ?SerializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContactActivatedEventArgs@Activation@34@PEAPEAUHSTRING__@@@Z @ 0x180241330
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1802408C0 (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ @ 0x180240FB0 (-Initialize@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJXZ.c)
 *     ?SetNumberValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@N@Z @ 0x180241AE0 (-SetNumberValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@N.c)
 *     ?SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0@Z @ 0x180241B84 (-SetStringValue@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@0.c)
 *     ?Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180241C1C (-Stringify@JsonSerializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::SerializeMapActivationContext(
        Windows::ApplicationModel::Contacts::Internal *this,
        HSTRING *a2,
        HSTRING *a3)
{
  int v5; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdi
  HSTRING v8; // rbx
  HSTRING_HEADER *v9; // rax
  __int64 v10; // rdi
  HSTRING v11; // rbx
  HSTRING_HEADER *v12; // rax
  __int64 v13; // rdi
  HSTRING v14; // rbx
  HSTRING_HEADER *v15; // rax
  __int64 v16; // rdi
  HSTRING v17; // rbx
  HSTRING_HEADER *v18; // rax
  __int64 v19; // rdi
  HSTRING v20; // rbx
  HSTRING_HEADER *v21; // rax
  HSTRING_HEADER *v22; // rax
  __int64 v23; // rdi
  HSTRING v24; // rbx
  HSTRING_HEADER *v25; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v28; // [rsp+28h] [rbp-48h] BYREF
  __int128 v29; // [rsp+30h] [rbp-40h] BYREF
  __int64 v30; // [rsp+40h] [rbp-30h] BYREF
  HSTRING_HEADER v31; // [rsp+48h] [rbp-28h] BYREF

  *a2 = 0LL;
  v29 = 0LL;
  v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Initialize((Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29);
  if ( v5 >= 0 )
  {
    v30 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
    v5 = (**(__int64 (__fastcall ***)(Windows::ApplicationModel::Contacts::Internal *, GUID *, __int64 *))this)(
           this,
           &GUID_b32bf870_eee7_4ad2_aaf1_a87effcf00a4,
           &v30);
    if ( v5 >= 0 )
    {
      v6 = v30;
      v28 = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 48LL))(v6, &v28);
      if ( v5 >= 0 )
      {
        v7 = v28;
        WindowsDeleteString(0LL);
        string = 0LL;
        v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 48LL))(v7, &string);
        if ( v5 >= 0 )
        {
          v8 = string;
          v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, (const WCHAR **)off_1806873F8);
          v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                 (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29,
                 (HSTRING)v9[1].Reserved.Reserved1,
                 v8);
        }
        WindowsDeleteString(string);
        if ( v5 >= 0 )
        {
          v10 = v28;
          string = 0LL;
          WindowsDeleteString(0LL);
          string = 0LL;
          v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 64LL))(v10, &string);
          if ( v5 >= 0 )
          {
            v11 = string;
            v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, (const WCHAR **)off_180687410);
            v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                   (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29,
                   (HSTRING)v12[1].Reserved.Reserved1,
                   v11);
          }
          WindowsDeleteString(string);
          if ( v5 >= 0 )
          {
            v13 = v28;
            string = 0LL;
            WindowsDeleteString(0LL);
            string = 0LL;
            v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 80LL))(v13, &string);
            if ( v5 >= 0 )
            {
              v14 = string;
              v15 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, (const WCHAR **)off_180687408);
              v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                     (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29,
                     (HSTRING)v15[1].Reserved.Reserved1,
                     v14);
            }
            WindowsDeleteString(string);
            if ( v5 >= 0 )
            {
              v16 = v28;
              string = 0LL;
              WindowsDeleteString(0LL);
              string = 0LL;
              v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v16 + 96LL))(v16, &string);
              if ( v5 >= 0 )
              {
                v17 = string;
                v18 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v31, (const WCHAR **)off_1806873E0);
                v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                       (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29,
                       (HSTRING)v18[1].Reserved.Reserved1,
                       v17);
              }
              WindowsDeleteString(string);
              if ( v5 >= 0 )
              {
                v19 = v28;
                string = 0LL;
                WindowsDeleteString(0LL);
                string = 0LL;
                v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v19 + 112LL))(v19, &string);
                if ( v5 >= 0 )
                {
                  v20 = string;
                  v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                          &v31,
                          (const WCHAR **)off_1806873D8);
                  v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                         (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29,
                         (HSTRING)v21[1].Reserved.Reserved1,
                         v20);
                }
                WindowsDeleteString(string);
                if ( v5 >= 0 )
                {
                  v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v28 + 128LL))(v28, &string);
                  if ( v5 >= 0 )
                  {
                    v22 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            &v31,
                            (const WCHAR **)off_1806873F0);
                    v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetNumberValue(
                           (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29,
                           (HSTRING)v22[1].Reserved.Reserved1,
                           (double)(int)string);
                    if ( v5 >= 0 )
                    {
                      v23 = v28;
                      string = 0LL;
                      WindowsDeleteString(0LL);
                      string = 0LL;
                      v5 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v23 + 144LL))(v23, &string);
                      if ( v5 >= 0 )
                      {
                        v24 = string;
                        v25 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                                &v31,
                                (const WCHAR **)off_1806873E8);
                        v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::SetStringValue(
                               (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29,
                               (HSTRING)v25[1].Reserved.Reserved1,
                               v24);
                      }
                      WindowsDeleteString(string);
                      if ( v5 >= 0 )
                        v5 = Windows::ApplicationModel::Contacts::Internal::JsonSerializer::Stringify(
                               (Windows::ApplicationModel::Contacts::Internal::JsonSerializer *)&v29,
                               a2);
                    }
                  }
                }
              }
            }
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v30);
  }
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v29);
  return (unsigned int)v5;
}
