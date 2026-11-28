/*
 * XREFs of ?_SerializeAndAddItemLayoutUrlToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1802244FC
 * Callers:
 *     ?_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1802242A0 (-_SerializeAndAddItemLayoutBoxToArray@CJsonSerializer@@AEAAJPEBGPEAUISuggestionLayoutItem@@PEAUI.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800749E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetAppDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x18021FBEC (-GetAppDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z.c)
 *     ?GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z @ 0x180220184 (-GetSettingDataFromSuggestionItem@LoggerHelpers@@YAJPEAUIItem@@PEAPEAG1@Z.c)
 *     ?GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@@Z @ 0x180220368 (-GetTelemetryIdFromSuggestionItem@LoggerHelpers@@YAJPEBGPEAUIItem@@PEAPEAGPEAW4SuggestionType@1@.c)
 *     ??$ActivateInstance@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180220B14 (--$ActivateInstance@V-$ComPtr@UIJsonObject@Json@Data@Windows@@@WRL@Microsoft@@@Foundation@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x180220C2C (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@Z @ 0x180223500 (-_AddObjectToArray@CJsonSerializer@@AEAAJPEAUIJsonObject@Json@Data@Windows@@PEAUIJsonArray@345@@.c)
 *     ?_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z @ 0x180223BE0 (-_CreateAndSetObjectValue@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@1@Z.c)
 *     ?_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z @ 0x180223CA4 (-_CreateAndSetStringValue@CJsonSerializer@@AEAAJPEBG0PEAUIJsonObject@Json@Data@Windows@@@Z.c)
 *     ?_SerializeAndAddItemLayoutTemplateToArray@CJsonSerializer@@AEAAJPEAUISuggestionLayoutItem@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1802243DC (-_SerializeAndAddItemLayoutTemplateToArray@CJsonSerializer@@AEAAJPEAUISuggestionLayoutItem@@PEAU.c)
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1802247F8 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 */

__int64 __fastcall CJsonSerializer::_SerializeAndAddItemLayoutUrlToArray(
        CJsonSerializer *this,
        LoggerHelpers *a2,
        struct ISuggestionLayoutItem *a3,
        struct Windows::Data::Json::IJsonArray *a4)
{
  int TelemetryIdFromSuggestionItem; // ebx
  unsigned __int16 **v9; // r9
  int SettingDataFromSuggestionItem; // eax
  unsigned __int16 **v11; // r9
  CJsonSerializer *v12; // rcx
  CJsonSerializer *v13; // rcx
  CJsonSerializer *v14; // rcx
  struct Windows::Data::Json::IJsonObject *v16; // [rsp+20h] [rbp-59h] BYREF
  struct Windows::Data::Json::IJsonArray *v17; // [rsp+28h] [rbp-51h] BYREF
  LoggerHelpers *v18; // [rsp+30h] [rbp-49h] BYREF
  unsigned __int16 *v19; // [rsp+38h] [rbp-41h] BYREF
  __int64 v20; // [rsp+40h] [rbp-39h]
  __int64 v21; // [rsp+48h] [rbp-31h]
  unsigned __int16 *v22; // [rsp+50h] [rbp-29h] BYREF
  __int64 v23; // [rsp+58h] [rbp-21h]
  __int64 v24; // [rsp+60h] [rbp-19h]
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-11h] BYREF
  __int64 v26; // [rsp+80h] [rbp+7h]

  v16 = 0LL;
  v26 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.Data.Json.JsonObject",
    0x1Du,
    0x1Cu);
  TelemetryIdFromSuggestionItem = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Data::Json::IJsonObject>>(
                                    v26,
                                    (__int64 *)&v16);
  if ( TelemetryIdFromSuggestionItem >= 0 )
  {
    TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(
                                      this,
                                      (const WCHAR *)L"T",
                                      (const WCHAR *)L"L.Url",
                                      v16);
    if ( TelemetryIdFromSuggestionItem >= 0 )
    {
      v18 = 0LL;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v18);
      TelemetryIdFromSuggestionItem = (*(__int64 (__fastcall **)(struct ISuggestionLayoutItem *, LoggerHelpers **))(*(_QWORD *)a3 + 32LL))(
                                        a3,
                                        &v18);
      if ( TelemetryIdFromSuggestionItem >= 0 )
      {
        memset(&hstringHeader, 0, sizeof(hstringHeader));
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[8] = -1LL;
        *(_QWORD *)&hstringHeader.Reserved.Reserved2[16] = -1LL;
        TelemetryIdFromSuggestionItem = LoggerHelpers::GetTelemetryIdFromSuggestionItem(
                                          a2,
                                          (unsigned __int16 *)v18,
                                          (struct IItem *)&hstringHeader,
                                          (unsigned __int16 **)&v17);
        if ( TelemetryIdFromSuggestionItem >= 0 )
        {
          TelemetryIdFromSuggestionItem = CJsonSerializer::_SetTelemetryId(
                                            this,
                                            (const unsigned __int16 *)hstringHeader.Reserved.Reserved1,
                                            v16);
          if ( TelemetryIdFromSuggestionItem >= 0 )
          {
            if ( (((_DWORD)v17 - 2) & 0xFFFFFFFD) == 0 )
            {
              v19 = 0LL;
              v20 = 0LL;
              v21 = 0LL;
              v22 = 0LL;
              v23 = 0LL;
              v24 = 0LL;
              if ( (_DWORD)v17 == 4 )
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
                v23 = -1LL;
                v24 = -1LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
                v20 = -1LL;
                v21 = -1LL;
                SettingDataFromSuggestionItem = LoggerHelpers::GetSettingDataFromSuggestionItem(
                                                  v18,
                                                  (struct IItem *)&v19,
                                                  &v22,
                                                  v9);
              }
              else
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
                v23 = -1LL;
                v24 = -1LL;
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
                v20 = -1LL;
                v21 = -1LL;
                SettingDataFromSuggestionItem = LoggerHelpers::GetAppDataFromSuggestionItem(
                                                  v18,
                                                  (struct IItem *)&v19,
                                                  (PWSTR *)&v22,
                                                  v11);
              }
              TelemetryIdFromSuggestionItem = SettingDataFromSuggestionItem;
              if ( SettingDataFromSuggestionItem >= 0 )
              {
                TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(
                                                  this,
                                                  L"AppId",
                                                  (const WCHAR *)v19,
                                                  v16);
                if ( TelemetryIdFromSuggestionItem >= 0 )
                  TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetStringValue(
                                                    this,
                                                    (const WCHAR *)L"AppName",
                                                    (const WCHAR *)v22,
                                                    v16);
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v19);
            }
            if ( TelemetryIdFromSuggestionItem >= 0 )
            {
              v17 = 0LL;
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
              TelemetryIdFromSuggestionItem = CJsonSerializer::GetEmptyJsonArray(v12, &v17);
              if ( TelemetryIdFromSuggestionItem >= 0 )
              {
                TelemetryIdFromSuggestionItem = CJsonSerializer::_SerializeAndAddItemLayoutTemplateToArray(
                                                  this,
                                                  a3,
                                                  v17);
                if ( TelemetryIdFromSuggestionItem >= 0 )
                  TelemetryIdFromSuggestionItem = CJsonSerializer::_CreateAndSetObjectValue(
                                                    v13,
                                                    (const WCHAR *)L"L",
                                                    v17,
                                                    v16);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
            }
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&hstringHeader);
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v18);
      if ( TelemetryIdFromSuggestionItem >= 0 )
        TelemetryIdFromSuggestionItem = CJsonSerializer::_AddObjectToArray(v14, v16, a4);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return (unsigned int)TelemetryIdFromSuggestionItem;
}
