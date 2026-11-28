/*
 * XREFs of ?GetBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z @ 0x180328520
 * Callers:
 *     ?GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PEBG@Z @ 0x18032B000 (-GetOptionalBoolProperty@WindowsTip@UI@Internal@Windows@@YA_NAEBUJsonObject@Json@Data@4winrt@@PE.c)
 * Callees:
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802075E0 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032ADFC (-GetNamedObject@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Windows::Internal::UI::WindowsTip::GetBoolProperty(
        Windows::Internal::UI::WindowsTip *this,
        const struct winrt::Windows::Data::Json::JsonObject *a2,
        const unsigned __int16 *a3)
{
  int v4; // eax
  __int64 v6; // [rsp+20h] [rbp-60h] BYREF
  int v7; // [rsp+28h] [rbp-58h] BYREF
  __int128 v8; // [rsp+30h] [rbp-50h]
  _BYTE v9[32]; // [rsp+40h] [rbp-40h] BYREF
  _QWORD v10[4]; // [rsp+60h] [rbp-20h] BYREF
  char v11; // [rsp+A0h] [rbp+20h] BYREF
  int v12; // [rsp+A8h] [rbp+28h] BYREF

  winrt::param::hstring::hstring((winrt::param::hstring *)v9, (const unsigned __int16 *)a2);
  winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
    this,
    &v6,
    v9);
  winrt::param::hstring::hstring((winrt::param::hstring *)v10, L"bool");
  v11 = 0;
  v7 = 0;
  v8 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v6 + 96LL))(v6, v10[0], &v11);
  winrt::check_hresult(&v12, v4, (__int64)&v7);
  winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)&v6);
  return v11;
}
