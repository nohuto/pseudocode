/*
 * XREFs of ?DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAUIContactAddress@234@@Z
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$ActivateInstance@V?$ComPtr@UIContactAddress@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIContactAddress@Contacts@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::DeserializeMapActivationContext(
        HSTRING this,
        _QWORD *a2,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a3)
{
  int v4; // ebx
  HSTRING_HEADER *v5; // rax
  HSTRING_HEADER *v6; // rax
  HSTRING_HEADER *v7; // rax
  HSTRING_HEADER *v8; // rax
  HSTRING_HEADER *v9; // rax
  HSTRING_HEADER *v10; // rax
  HSTRING_HEADER *v11; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v14; // [rsp+28h] [rbp-48h] BYREF
  __int128 v15; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-18h]

  *a2 = 0LL;
  v15 = 0LL;
  v4 = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(
         (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v15,
         this);
  if ( v4 >= 0 )
  {
    v14 = 0LL;
    v17 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Contacts.ContactAddress",
      0x31u,
      0x30u);
    v4 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Contacts::IContactAddress>>(
           v17,
           &v14);
    if ( v4 >= 0 )
    {
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AE38);
      v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v15 + 80LL))(
             v15,
             v5[1].Reserved.Reserved1,
             &string);
      if ( v4 >= 0 )
      {
        v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 56LL))(v14, string);
      }
      WindowsDeleteString(string);
      if ( v4 >= 0 )
      {
        WindowsDeleteString(0LL);
        *(double *)&string = 0.0;
        v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_18040AE40);
        v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v15 + 80LL))(
               v15,
               v6[1].Reserved.Reserved1,
               &string);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 72LL))(v14, string);
        }
        WindowsDeleteString(string);
        if ( v4 >= 0 )
        {
          WindowsDeleteString(0LL);
          *(double *)&string = 0.0;
          v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                 &hstringHeader,
                 (const WCHAR **)off_18040AE28);
          v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v15 + 80LL))(
                 v15,
                 v7[1].Reserved.Reserved1,
                 &string);
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 88LL))(v14, string);
          }
          WindowsDeleteString(string);
          if ( v4 >= 0 )
          {
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                   &hstringHeader,
                   (const WCHAR **)off_18040AE30);
            v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v15 + 80LL))(
                   v15,
                   v8[1].Reserved.Reserved1,
                   &string);
            if ( v4 >= 0 )
            {
              v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 104LL))(v14, string);
            }
            WindowsDeleteString(string);
            if ( v4 >= 0 )
            {
              WindowsDeleteString(0LL);
              *(double *)&string = 0.0;
              v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                     &hstringHeader,
                     (const WCHAR **)off_18040AE00);
              v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v15 + 80LL))(
                     v15,
                     v9[1].Reserved.Reserved1,
                     &string);
              if ( v4 >= 0 )
              {
                v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 120LL))(v14, string);
              }
              WindowsDeleteString(string);
              if ( v4 >= 0 )
              {
                *(double *)&string = 0.0;
                v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &hstringHeader,
                        (const WCHAR **)off_18040AE08);
                v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v15 + 88LL))(
                       v15,
                       v10[1].Reserved.Reserved1,
                       &string);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 136LL))(
                         v14,
                         (unsigned int)(int)*(double *)&string);
                  if ( v4 >= 0 )
                  {
                    WindowsDeleteString(0LL);
                    *(double *)&string = 0.0;
                    v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            &hstringHeader,
                            (const WCHAR **)off_18040ADF8);
                    v4 = (*(__int64 (__fastcall **)(_QWORD, PVOID, HSTRING *))(*(_QWORD *)v15 + 80LL))(
                           v15,
                           v11[1].Reserved.Reserved1,
                           &string);
                    if ( v4 >= 0 )
                    {
                      v4 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v14 + 152LL))(v14, string);
                    }
                    WindowsDeleteString(string);
                    if ( v4 >= 0 )
                    {
                      *a2 = v14;
                      v14 = 0LL;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  }
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v15);
  return (unsigned int)v4;
}
