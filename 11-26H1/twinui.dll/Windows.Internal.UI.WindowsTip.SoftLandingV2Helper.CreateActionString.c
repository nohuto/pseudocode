/*
 * XREFs of ?CreateActionString@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUhstring@winrt@@PEBG0@Z
 * Callers:
 *     ?SetToastActions@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_BUTTON@SoftLanding@234@1AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@PEAUHSTRING__@@@Z
 *     ?SetToastActionsForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z
 *     ?UpdateToastTemplateWithData@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEBUSOFTLANDING_NOTIFICATION@SoftLanding@234@AEBUSOFTLANDING_BUTTON@SoftLanding@234@2PEAUHSTRING__@@@Z
 *     ?UpdateToastTemplateWithDataForGuidedTours@WindowsTip@UI@Internal@Windows@@YAJPEAUIXmlDocument@Dom@Xml@Data@4@AEAUCreativeVisualDataForGuidedTours@1234@PEAUHSTRING__@@@Z
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z
 *     ?SetNamedValue@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIJsonValue@Json@Data@Windows@3@@Z
 *     ?ToString@?$consume_Windows_Foundation_IStringable@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ
 */

// Hidden C++ exception states: #wind=2
IUnknownVtbl *__fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::CreateActionString(
        IUnknownVtbl *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  __int64 *StringValue; // rbx
  __int64 *v7; // rbx
  __int64 v9[4]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v10[5]; // [rsp+48h] [rbp-28h] BYREF
  struct IUnknown v11; // [rsp+90h] [rbp+20h] BYREF
  char v12; // [rsp+A8h] [rbp+38h] BYREF

  v11.lpVtbl = a1;
  winrt::Windows::Data::Json::JsonObject::JsonObject(&v11);
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, a2);
  StringValue = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                             (const struct winrt::param::hstring *)&v12,
                             (__int64)v9);
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"cId");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v11,
    v10,
    StringValue);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v12);
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, a3);
  v7 = (__int64 *)winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                    (const struct winrt::param::hstring *)&v12,
                    (__int64)v10);
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"path");
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
    (__int64 **)&v11,
    v9,
    v7);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v12);
  winrt::impl::consume_Windows_Foundation_IStringable<winrt::Windows::Data::Json::JsonObject>::ToString(&v11, a1);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v11);
  return a1;
}
