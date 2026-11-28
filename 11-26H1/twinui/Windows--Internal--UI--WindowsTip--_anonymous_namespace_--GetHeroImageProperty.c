/*
 * XREFs of Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroImageProperty @ 0x180348BE0
 * Callers:
 *     Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetCreativeStepVisualDataFromStepObject @ 0x1803481F4 (Windows--Internal--UI--WindowsTip--_anonymous_namespace_--GetCreativeStepVisualDataFromStepObjec.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032ADFC (-GetNamedObject@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032AE60 (-GetNamedString@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032B7B8 (-HasKey@-$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstr.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall Windows::Internal::UI::WindowsTip::_anonymous_namespace_::GetHeroImageProperty(
        _QWORD *a1,
        __int64 **a2)
{
  const unsigned __int16 *v4; // rdx
  __int64 v6[4]; // [rsp+28h] [rbp-48h] BYREF
  __int64 v7[5]; // [rsp+48h] [rbp-28h] BYREF
  __int64 *v8; // [rsp+90h] [rbp+20h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"hero");
  if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
         (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a2,
         v6) )
  {
    winrt::param::hstring::hstring((winrt::param::hstring *)v6, L"hero");
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
      a2,
      &v8,
      v6);
    winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"image");
    if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
           (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v8,
           v7) )
    {
      v4 = L"image";
    }
    else
    {
      winrt::param::hstring::hstring((winrt::param::hstring *)v7, L"imagePath");
      if ( !winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
              (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v8,
              v7) )
      {
        *a1 = 0LL;
        goto LABEL_9;
      }
      v4 = L"imagePath";
    }
    winrt::param::hstring::hstring((winrt::param::hstring *)v7, v4);
    winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
      &v8,
      a1,
      v7);
LABEL_9:
    winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v8);
    return a1;
  }
  *a1 = 0LL;
  return a1;
}
