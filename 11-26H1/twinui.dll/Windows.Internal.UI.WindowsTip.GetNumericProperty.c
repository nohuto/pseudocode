/*
 * XREFs of ?GetNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@PEBG@Z
 * Callers:
 *     ?GetNumericPropertyAsString@WindowsTip@UI@Internal@Windows@@YA?AUhstring@winrt@@AEBUJsonObject@Json@Data@46@PEBG@Z
 *     ?GetOptionalNumericProperty@WindowsTip@UI@Internal@Windows@@YAHAEBUJsonObject@Json@Data@4winrt@@PEBGH@Z
 * Callees:
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::UI::WindowsTip::GetNumericProperty(
        __int64 **this,
        const struct winrt::Windows::Data::Json::JsonObject *a2,
        const unsigned __int16 *a3)
{
  signed int v4; // eax
  __int64 v6; // [rsp+20h] [rbp-60h] BYREF
  unsigned int v7; // [rsp+28h] [rbp-58h] BYREF
  __int128 v8; // [rsp+30h] [rbp-50h]
  __int64 v9[4]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v10[4]; // [rsp+60h] [rbp-20h] BYREF
  signed int v11; // [rsp+A0h] [rbp+20h] BYREF
  double v12; // [rsp+A8h] [rbp+28h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v9, (const unsigned __int16 *)a2);
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
    this,
    &v6,
    v9);
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"number");
  v12 = 0.0;
  v7 = 0;
  v8 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, double *))(*(_QWORD *)v6 + 88LL))(v6, v10[0], &v12);
  winrt::check_hresult(&v11, v4, &v7);
  LODWORD(this) = (int)v12;
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v6);
  return (unsigned int)this;
}
