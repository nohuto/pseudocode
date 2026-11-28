/*
 * XREFs of ?DeserializeMapActivationContext@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUHSTRING__@@PEAPEAUIContactAddress@234@@Z @ 0x180240978
 * Callers:
 *     ?ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUIContact2@234@PEAUHSTRING__@@1PEAPEAUIContactActionControlItem@1234@@Z @ 0x180235B84 (-ContactActionControlItem_CreateInstance@Internal@Contacts@ApplicationModel@Windows@@YAJPEAUICon.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180074980 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$ActivateInstance@UIContactAddress@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIContactAddress@Contacts@ApplicationModel@1@@Z @ 0x180240808 (--$ActivateInstance@UIContactAddress@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@YAJ.c)
 *     ??1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ @ 0x1802408C0 (--1JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAA@XZ.c)
 *     ?GetNumberValue@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@PEAN@Z @ 0x180240E1C (-GetNumberValue@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@.c)
 *     ?GetStringValue@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@PEAPEAU6@@Z @ 0x180240E74 (-GetStringValue@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@.c)
 *     ?Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z @ 0x180240ECC (-Initialize@JsonDeserializer@Internal@Contacts@ApplicationModel@Windows@@QEAAJPEAUHSTRING__@@@Z.c)
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::DeserializeMapActivationContext(
        HSTRING this,
        _QWORD *a2,
        struct Windows::ApplicationModel::Contacts::IContactAddress **a3)
{
  int StringValue; // ebx
  __int64 v5; // rbx
  HSTRING_HEADER *v6; // rax
  HSTRING_HEADER *v7; // rax
  HSTRING_HEADER *v8; // rax
  HSTRING_HEADER *v9; // rax
  HSTRING_HEADER *v10; // rax
  HSTRING_HEADER *v11; // rax
  HSTRING_HEADER *v12; // rax
  HSTRING string; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  __int128 v16; // [rsp+30h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]

  *a2 = 0LL;
  v16 = 0LL;
  StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::Initialize(
                  (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v16,
                  this);
  if ( StringValue >= 0 )
  {
    v15 = 0LL;
    v18 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.ApplicationModel.Contacts.ContactAddress",
      0x31u,
      0x30u);
    v5 = v18;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    StringValue = Windows::Foundation::ActivateInstance<Windows::ApplicationModel::Contacts::IContactAddress>(v5, &v15);
    if ( StringValue >= 0 )
    {
      WindowsDeleteString(0LL);
      *(double *)&string = 0.0;
      v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_1806873F8);
      StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                      (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v16,
                      (HSTRING)v6[1].Reserved.Reserved1,
                      &string);
      if ( StringValue >= 0 )
        StringValue = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v15 + 56LL))(v15, string);
      WindowsDeleteString(string);
      if ( StringValue >= 0 )
      {
        *(double *)&string = 0.0;
        WindowsDeleteString(0LL);
        *(double *)&string = 0.0;
        v7 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, (const WCHAR **)off_180687410);
        StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                        (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v16,
                        (HSTRING)v7[1].Reserved.Reserved1,
                        &string);
        if ( StringValue >= 0 )
          StringValue = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v15 + 72LL))(v15, string);
        WindowsDeleteString(string);
        if ( StringValue >= 0 )
        {
          *(double *)&string = 0.0;
          WindowsDeleteString(0LL);
          *(double *)&string = 0.0;
          v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                 &hstringHeader,
                 (const WCHAR **)off_180687408);
          StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                          (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v16,
                          (HSTRING)v8[1].Reserved.Reserved1,
                          &string);
          if ( StringValue >= 0 )
            StringValue = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v15 + 88LL))(v15, string);
          WindowsDeleteString(string);
          if ( StringValue >= 0 )
          {
            *(double *)&string = 0.0;
            WindowsDeleteString(0LL);
            *(double *)&string = 0.0;
            v9 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                   &hstringHeader,
                   (const WCHAR **)off_1806873E0);
            StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                            (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v16,
                            (HSTRING)v9[1].Reserved.Reserved1,
                            &string);
            if ( StringValue >= 0 )
              StringValue = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v15 + 104LL))(v15, string);
            WindowsDeleteString(string);
            if ( StringValue >= 0 )
            {
              *(double *)&string = 0.0;
              WindowsDeleteString(0LL);
              *(double *)&string = 0.0;
              v10 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                      &hstringHeader,
                      (const WCHAR **)off_1806873D8);
              StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                              (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v16,
                              (HSTRING)v10[1].Reserved.Reserved1,
                              &string);
              if ( StringValue >= 0 )
                StringValue = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v15 + 120LL))(v15, string);
              WindowsDeleteString(string);
              if ( StringValue >= 0 )
              {
                v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                        &hstringHeader,
                        (const WCHAR **)off_1806873F0);
                StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetNumberValue(
                                (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v16,
                                (HSTRING)v11[1].Reserved.Reserved1,
                                (double *)&string);
                if ( StringValue >= 0 )
                {
                  StringValue = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v15 + 136LL))(
                                  v15,
                                  (unsigned int)(int)*(double *)&string);
                  if ( StringValue >= 0 )
                  {
                    *(double *)&string = 0.0;
                    WindowsDeleteString(0LL);
                    *(double *)&string = 0.0;
                    v12 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(
                            &hstringHeader,
                            (const WCHAR **)off_1806873E8);
                    StringValue = Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::GetStringValue(
                                    (Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v16,
                                    (HSTRING)v12[1].Reserved.Reserved1,
                                    &string);
                    if ( StringValue >= 0 )
                      StringValue = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v15 + 152LL))(v15, string);
                    WindowsDeleteString(string);
                    if ( StringValue >= 0 )
                    {
                      *a2 = v15;
                      v15 = 0LL;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  Windows::ApplicationModel::Contacts::Internal::JsonDeserializer::~JsonDeserializer((Windows::ApplicationModel::Contacts::Internal::JsonDeserializer *)&v16);
  return (unsigned int)StringValue;
}
