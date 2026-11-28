/*
 * XREFs of Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync$_ResumeCoro$1 @ 0x18032BB10
 * Callers:
 *     ?InvokeShowACAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA?AUfire_and_forget@winrt@@Uhstring@7@0@Z @ 0x18032C768 (-InvokeShowACAsync@SoftLandingV2Helper@WindowsTip@UI@Internal@Windows@@SA-AUfire_and_forget@winr.c)
 * Callees:
 *     __security_check_cookie @ 0x180105F50 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ @ 0x18013AC50 (-complete_without_lock@-$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ.c)
 *     ?reason_string@details@tip2@@YAPEBDPEBD@Z @ 0x18013C220 (-reason_string@details@tip2@@YAPEBDPEBD@Z.c)
 *     ?start@?$shared_data@$00$0A@$0A@@details@tip2@@AEAA?AU_GUID@@XZ @ 0x18013CFF8 (-start@-$shared_data@$00$0A@$0A@@details@tip2@@AEAA-AU_GUID@@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1801DD788 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ @ 0x1801FEC24 (--1IAsyncAction@Foundation@Windows@winrt@@QEAA@XZ.c)
 *     ?attach@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z @ 0x180207530 (-attach@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXPEAUhstring_header@impl@2@@Z.c)
 *     ?await_suspend@awaitable@?1??resume_background@winrt@@YA@XZ@QEBAXU?$coroutine_handle@X@experimental@std@@@Z @ 0x1802075AC (-await_suspend@awaitable@-1--resume_background@winrt@@YA@XZ@QEBAXU-$coroutine_handle@X@experimen.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1802075C0 (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180207674 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ??$ShowACActivation@PEBG_NAEAY0BC@$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY0BC@$$CBG@Z @ 0x18032227C (--$ShowACActivation@PEBG_NAEAY0BC@$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY0BC@$$CBG@Z.c)
 *     ??$ShowACActivation@PEBG_NAEAY0BI@$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY0BI@$$CBG@Z @ 0x18032231C (--$ShowACActivation@PEBG_NAEAY0BI@$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY0BI@$$CBG@Z.c)
 *     ??$ShowACActivation@PEBG_NAEAY0P@$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY0P@$$CBG@Z @ 0x1803223BC (--$ShowACActivation@PEBG_NAEAY0P@$$CBG@SoftLandingTelemetry@@SAX$$QEAPEBG$$QEA_NAEAY0P@$$CBG@Z.c)
 *     ??0?$test_data_control@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@IEAA@AEBV?$com_ptr_t@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@@Z @ 0x180324CB8 (--0-$test_data_control@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@.c)
 *     ??0IrisCreative@Iris@Services@WindowsUdk@winrt@@QEAA@AEBUhstring@param@4@@Z @ 0x180324E98 (--0IrisCreative@Iris@Services@WindowsUdk@winrt@@QEAA@AEBUhstring@param@4@@Z.c)
 *     ??0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ @ 0x180324F84 (--0JsonObject@Json@Data@Windows@winrt@@QEAA@XZ.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x180325114 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     _Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync_::_44_::_parameters_::__parameters_ @ 0x180325168 (_Windows--Internal--UI--WindowsTip--SoftLandingV2Helper--InvokeShowACAsync_--_44_--_parameters_-.c)
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1803252F8 (--1-$com_ptr_t@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_re.c)
 *     ??1?$test_data_control@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@QEAA@XZ @ 0x1803254F4 (--1-$test_data_control@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@.c)
 *     ??4?$com_ptr_t@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180325708 (--4-$com_ptr_t@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_re.c)
 *     ??4hstring@winrt@@QEAAAEAU01@QEBG@Z @ 0x180325768 (--4hstring@winrt@@QEAAAEAU01@QEBG@Z.c)
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x1803257AC (--8winrt@@YA_NAEBUhstring@0@PEBG@Z.c)
 *     ??C?$tip_test@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@1@XZ @ 0x1803257E8 (--C-$tip_test@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@Q.c)
 *     ?CreateBooleanValue@JsonValue@Json@Data@Windows@winrt@@SA@_N@Z @ 0x180326B04 (-CreateBooleanValue@JsonValue@Json@Data@Windows@winrt@@SA@_N@Z.c)
 *     ?CreateNewGuid@GuidHelper@Foundation@Windows@winrt@@SA@XZ @ 0x180326E68 (-CreateNewGuid@GuidHelper@Foundation@Windows@winrt@@SA@XZ.c)
 *     ?CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA?AUISoftLandingExtension@Shell@2WindowsUdk@winrt@@XZ @ 0x180326FA0 (-CreateSoftLandingExtension@WindowsTip@UI@Internal@Windows@@YA-AUISoftLandingExtension@Shell@2Wi.c)
 *     ?CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x1803282FC (-CreateStringValue@JsonValue@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 *     ?GetNamedArray@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032AD98 (-GetNamedArray@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@im.c)
 *     ?GetNamedObject@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032ADFC (-GetNamedObject@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?GetNamedString@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032AE60 (-GetNamedString@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@i.c)
 *     ?GetObjectAt@?$consume_Windows_Data_Json_IJsonArray@UIJsonArray@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@I@Z @ 0x18032AF9C (-GetObjectAt@-$consume_Windows_Data_Json_IJsonArray@UIJsonArray@Json@Data@Windows@winrt@@@impl@w.c)
 *     ?HasKey@?$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstring@5@UIJsonValue@2345@@impl@winrt@@QEBA@AEBUhstring@param@3@@Z @ 0x18032B7B8 (-HasKey@-$consume_Windows_Foundation_Collections_IMap@UJsonObject@Json@Data@Windows@winrt@@Uhstr.c)
 *     ?InvokeCreativeAction@?$consume_WindowsUdk_UI_Shell_ISoftLandingExtension@UISoftLandingExtension@Shell@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIrisCreative@Iris@Services@WindowsUdk@3@0@Z @ 0x18032BAC4 (-InvokeCreativeAction@-$consume_WindowsUdk_UI_Shell_ISoftLandingExtension@UISoftLandingExtension.c)
 *     ?Parse@JsonObject@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z @ 0x18032CC60 (-Parse@JsonObject@Json@Data@Windows@winrt@@SA@AEBUhstring@param@5@@Z.c)
 *     ?SetNamedValue@?$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUIJsonValue@Json@Data@Windows@3@@Z @ 0x18032ECD0 (-SetNamedValue@-$consume_Windows_Data_Json_IJsonObject@UIJsonObject@Json@Data@Windows@winrt@@@im.c)
 *     ?Size@?$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJsonValue@2345@@impl@winrt@@QEBA@XZ @ 0x18032ED18 (-Size@-$consume_Windows_Foundation_Collections_IVector@UJsonArray@Json@Data@Windows@winrt@@UIJso.c)
 *     ?ToString@?$consume_Windows_Foundation_IStringable@UJsonObject@Json@Data@Windows@winrt@@@impl@winrt@@QEBA@XZ @ 0x18032EF18 (-ToString@-$consume_Windows_Foundation_IStringable@UJsonObject@Json@Data@Windows@winrt@@@impl@wi.c)
 *     ?close@?$test_data_control@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@QEAAXXZ @ 0x18032F96C (-close@-$test_data_control@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@t.c)
 *     ?complete_and_fail@?$tip_test@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@QEAAXGPEBD@Z @ 0x18032F99C (-complete_and_fail@-$tip_test@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@detail.c)
 *     ?ensure_data@?$tip_test@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@@tip2@@AEBAAEAV?$com_ptr_t@V?$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@XZ @ 0x18032FB48 (-ensure_data@-$tip_test@V-$merged_data@U_tip_TwinuiNotificationDecayShowACTest@@U1@@details@tip2.c)
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z @ 0x1803309D4 (-to_hstring@winrt@@YA-AUhstring@1@AEBUguid@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=28 #try_helpers=1
void __fastcall Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync__ResumeCoro_1(
        char *a1,
        __int64 a2,
        void *a3)
{
  char *v3; // rdi
  char *v4; // r12
  _QWORD *v5; // rax
  const WCHAR *v6; // rbx
  char *v7; // rcx
  unsigned __int64 v8; // r8
  int v9; // r14d
  int v10; // r8d
  const WCHAR *v11; // rax
  const WCHAR **v12; // r8
  _BYTE *v13; // rdx
  const char *v14; // rdx
  tip2::details *v15; // rax
  __int64 v16; // rdx
  __int64 **v17; // r14
  const WCHAR *v18; // rax
  const WCHAR **v19; // r8
  _BYTE *v20; // rdx
  const char *v21; // rdx
  tip2::details *v22; // rax
  __int64 v23; // rdx
  __int64 *v24; // r13
  __int64 **NamedObject; // r13
  __int64 *NamedString; // rax
  __int64 v27; // rdx
  _QWORD *v28; // r12
  bool v29; // al
  const unsigned __int16 *v30; // rdx
  bool v31; // al
  __int64 v32; // rax
  void (__fastcall ***v33)(_QWORD, void *, char *); // rcx
  __int64 v34; // rax
  _QWORD *BooleanValue; // r13
  __int64 v36; // rax
  const struct winrt::param::hstring *v37; // r13
  __int64 v38; // rax
  __int64 *NewGuid; // rax
  const WCHAR *v40; // rax
  const WCHAR **v41; // r8
  _BYTE *v42; // rdx
  __int64 *v43; // rax
  __int64 v44; // rax
  const WCHAR *v45; // rax
  unsigned __int64 v46; // rdx
  __int64 v47; // rbx
  char v48; // [rsp+20h] [rbp-1E8h]
  const struct winrt::param::hstring *StringValue; // [rsp+28h] [rbp-1E0h]
  winrt::hstring *v50; // [rsp+30h] [rbp-1D8h]
  winrt::hstring *v52; // [rsp+40h] [rbp-1C8h]
  winrt::Windows::Foundation::IAsyncAction *v53; // [rsp+50h] [rbp-1B8h]
  winrt::Windows::Foundation::IAsyncAction *v54; // [rsp+58h] [rbp-1B0h]
  char *v55; // [rsp+68h] [rbp-1A0h]
  _QWORD *v56; // [rsp+70h] [rbp-198h]
  volatile signed __int32 **v57; // [rsp+78h] [rbp-190h]
  winrt::Windows::Foundation::IAsyncAction *v58; // [rsp+80h] [rbp-188h]
  ULONGLONG TickCount64; // [rsp+98h] [rbp-170h]
  winrt::Windows::Foundation::IAsyncAction *v60; // [rsp+A0h] [rbp-168h]
  winrt::Windows::Foundation::IAsyncAction *v61; // [rsp+A8h] [rbp-160h]

  try
  {
    v3 = a1;
    v4 = a1 + 8;
    v55 = a1 + 8;
    switch ( *((_WORD *)a1 + 4) )
    {
      case 0xFFFF:
      case 3:
        goto LABEL_55;
      case 2:
        *((_QWORD *)a1 + 2) = 0LL;
        a1[24] = 0;
        *(_WORD *)v4 = 4;
        `winrt::resume_background'::`2'::awaitable::await_suspend((__int64)a1, (void (*)(void *, void *))a1, a3);
        return;
      case 4:
        *((_QWORD *)a1 + 4) = 0LL;
        v5 = (_QWORD *)tip2::tip_test<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::ensure_data(a1 + 32);
        tip2::details::shared_data<1,0,0>::start(*v5 + 8LL, v3 + 1224);
        v56 = v3 + 16;
        wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>,wil::err_returncode_policy>::operator=(
          (void **)v3 + 2,
          (void **)v3 + 4);
        wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>,wil::err_returncode_policy>((void **)v3 + 4);
        v52 = (winrt::hstring *)(v3 + 1296);
        v6 = winrt::hstring::c_str((winrt::hstring *)(v3 + 1296));
        v7 = (char *)(*tip2::tip_test<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::operator->(
                         (__int64)(v3 + 16),
                         (__int64 *)v3 + 5)
                    + 272);
        v8 = -1LL;
        do
          ++v8;
        while ( v6[v8] );
        std::wstring::assign(v7, v6, v8);
        tip2::test_data_control<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::~test_data_control<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>((void **)v3 + 5);
        TickCount64 = GetTickCount64();
        *((_QWORD *)v3 + 6) = *((_QWORD *)v4 + 160);
        v58 = (winrt::Windows::Foundation::IAsyncAction *)(v3 + 80);
        winrt::Windows::Data::Json::JsonObject::Parse((const struct winrt::param::hstring *)(v3 + 80));
        winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 88), L"ad");
        v54 = (winrt::Windows::Foundation::IAsyncAction *)(v3 + 120);
        winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
          (__int64 **)v3 + 10,
          (_QWORD *)v3 + 15,
          (__int64 *)v3 + 11);
        winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 128), L"items");
        v61 = (winrt::Windows::Foundation::IAsyncAction *)(v3 + 160);
        winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedArray(
          (__int64 **)v3 + 15,
          (_QWORD *)v3 + 20,
          (__int64 *)v3 + 16);
        v9 = winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(v3 + 160);
        *(_DWORD *)(*tip2::tip_test<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::operator->(
                       (__int64)(v3 + 16),
                       (__int64 *)v3 + 21)
                  + 340) = v9;
        tip2::test_data_control<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::~test_data_control<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>((void **)v3 + 21);
        if ( (unsigned int)winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Data::Json::JsonArray,winrt::Windows::Data::Json::IJsonValue>::Size(v3 + 160) != 1 )
        {
          v3[176] = 0;
          v11 = winrt::hstring::c_str(v52);
          *v12 = v11;
          SoftLandingTelemetry::ShowACActivation<unsigned short const *,bool,unsigned short const (&)[24]>(
            v12,
            v13,
            (__int64)v12);
          v15 = tip2::details::reason_string(
                  (tip2::details *)"TwinuiNotificationDecayShowACTest::reason::invalid_item_count",
                  v14);
          LOWORD(v16) = 10;
          tip2::tip_test<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::complete_and_fail(
            v3 + 16,
            v16,
            v15);
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 160));
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v54);
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 80));
          wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>,wil::err_returncode_policy>((void **)v3 + 2);
          v4 = v55;
          goto LABEL_55;
        }
        v53 = (winrt::Windows::Foundation::IAsyncAction *)(v3 + 192);
        winrt::impl::consume_Windows_Data_Json_IJsonArray<winrt::Windows::Data::Json::IJsonArray>::GetObjectAt(
          (__int64 **)v3 + 20,
          (_QWORD *)v3 + 24,
          v10);
        winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 200), L"properties");
        v17 = (__int64 **)(v3 + 232);
        winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
          (__int64 **)v3 + 24,
          (_QWORD *)v3 + 29,
          (__int64 *)v3 + 25);
        winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 240), L"ShowAC");
        if ( !winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
                (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v3 + 29,
                (_QWORD *)v3 + 30) )
        {
          v3[272] = 0;
          v18 = winrt::hstring::c_str(v52);
          *v19 = v18;
          SoftLandingTelemetry::ShowACActivation<unsigned short const *,bool,unsigned short const (&)[18]>(
            v19,
            v20,
            (__int64)v19);
          v22 = tip2::details::reason_string(
                  (tip2::details *)"TwinuiNotificationDecayShowACTest::reason::missing_showac_property",
                  v21);
          LOWORD(v23) = 11;
          tip2::tip_test<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::complete_and_fail(
            v3 + 16,
            v23,
            v22);
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 232));
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v53);
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 160));
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v54);
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 80));
          wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>,wil::err_returncode_policy>((void **)v3 + 2);
          v4 = v55;
          goto LABEL_55;
        }
        winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 288), L"ShowAC");
        v60 = (winrt::Windows::Foundation::IAsyncAction *)(v3 + 320);
        winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
          (__int64 **)v3 + 29,
          (_QWORD *)v3 + 40,
          (__int64 *)v3 + 36);
        v57 = (volatile signed __int32 **)(v3 + 328);
        winrt::impl::consume_Windows_Foundation_IStringable<winrt::Windows::Data::Json::JsonObject>::ToString(
          v3 + 320,
          v3 + 328);
        v24 = (__int64 *)(v3 + 336);
        v50 = (winrt::hstring *)(v3 + 336);
        *((_QWORD *)v3 + 42) = 0LL;
        v48 = 0;
        winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 344), L"templateType");
        if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
               (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v3 + 29,
               (_QWORD *)v3 + 43) )
        {
          v48 = 1;
          goto LABEL_34;
        }
        winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 376), L"templateName");
        if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
               (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v3 + 29,
               (_QWORD *)v3 + 47) )
        {
          try
          {
            winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 408), L"templateName");
            NamedObject = (__int64 **)winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
                                        (__int64 **)v3 + 29,
                                        (_QWORD *)v3 + 55,
                                        (__int64 *)v3 + 51);
            winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 448), L"text");
            NamedString = winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedString(
                            NamedObject,
                            (_QWORD *)v3 + 60,
                            (__int64 *)v3 + 56);
            v24 = (__int64 *)(v3 + 336);
            if ( v50 != (winrt::hstring *)NamedString )
            {
              v27 = *NamedString;
              *NamedString = 0LL;
              winrt::handle_type<winrt::impl::hstring_traits>::attach(v50, v27);
            }
            winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v3 + 60);
            winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 440));
          }
          catch ( ... )
          {
            v48 = 0;
            v17 = (__int64 **)(v3 + 232);
            v3 = a1;
            v24 = (__int64 *)v50;
          }
        }
        v28 = v3 + 488;
        *((_QWORD *)v3 + 61) = 0LL;
        if ( winrt::operator==(v24, (__int64)L"smallImageAndText")
          || winrt::operator==(v24, (__int64)L"largeImageAndText") )
        {
          v31 = winrt::operator==(v24, (__int64)L"smallImageAndText");
          v30 = L"tileZeroButtons";
          if ( !v31 )
            v30 = L"heroZeroButtons";
        }
        else
        {
          if ( !winrt::operator==(v24, (__int64)L"smallImageTwoButton")
            && !winrt::operator==(v24, (__int64)L"largeImageAndTwoButton")
            && !winrt::operator==(v24, (__int64)L"smallImageTwoButtonWithRating") )
          {
            goto LABEL_33;
          }
          v29 = winrt::operator==(v24, (__int64)L"largeImageAndTwoButton");
          v30 = L"heroTwoButtons";
          if ( !v29 )
            v30 = L"tileTwoButtons";
        }
        winrt::hstring::operator=((winrt::hstring *)(v3 + 488), v30);
        if ( *v28 )
        {
          winrt::Windows::Data::Json::JsonObject::JsonObject((struct IUnknown *)v3 + 62);
          *((_QWORD *)v3 + 63) = *v28;
          StringValue = winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                          (const struct winrt::param::hstring *)(v3 + 536),
                          (__int64)(v3 + 504));
          winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 544), L"text");
          winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
            v3 + 496,
            v3 + 544,
            StringValue);
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 536));
          if ( *((_QWORD *)v3 + 62) )
          {
            *((_QWORD *)v3 + 155) = 0LL;
            (***((void (__fastcall ****)(_QWORD, void *, __int64))v3 + 62))(
              *((_QWORD *)v3 + 62),
              &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
              (__int64)(v3 + 1240));
            v32 = *((_QWORD *)v3 + 155);
          }
          else
          {
            v32 = 0LL;
          }
          *((_QWORD *)v3 + 72) = v32;
          winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 584), L"templateType");
          winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
            v17,
            v3 + 584,
            v3 + 576);
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 576));
          v48 = 1;
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 496));
        }
LABEL_33:
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v3 + 61);
LABEL_34:
        winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 616), L"onClick");
        if ( !winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
                (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v17,
                (_QWORD *)v3 + 77) )
        {
          winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 648), L"onButton1Click");
          if ( winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
                 (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v17,
                 (_QWORD *)v3 + 81) )
          {
            winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 680), L"onButton1Click");
            v33 = (void (__fastcall ***)(_QWORD, void *, char *))*winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::GetNamedObject(
                                                                    v17,
                                                                    (_QWORD *)v3 + 89,
                                                                    (__int64 *)v3 + 85);
            if ( v33 )
            {
              *((_QWORD *)v3 + 156) = 0LL;
              (**v33)(v33, &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>, v3 + 1248);
              v34 = *((_QWORD *)v3 + 156);
            }
            else
            {
              v34 = 0LL;
            }
            *((_QWORD *)v3 + 90) = v34;
            winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 728), L"onClick");
            winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
              v17,
              v3 + 728,
              v3 + 720);
            winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 720));
            winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 712));
          }
        }
        winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 760), L"isGhost");
        if ( !winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
                (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v17,
                (_QWORD *)v3 + 95) )
        {
          winrt::Windows::Data::Json::JsonObject::JsonObject((struct IUnknown *)v3 + 99);
          BooleanValue = winrt::Windows::Data::Json::JsonValue::CreateBooleanValue((_QWORD *)v3 + 100, 1);
          winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 808), L"bool");
          winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
            v3 + 792,
            v3 + 808,
            BooleanValue);
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 800));
          if ( *((_QWORD *)v3 + 99) )
          {
            *((_QWORD *)v3 + 157) = 0LL;
            (***((void (__fastcall ****)(_QWORD, void *, __int64))v3 + 99))(
              *((_QWORD *)v3 + 99),
              &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
              (__int64)(v3 + 1256));
            v36 = *((_QWORD *)v3 + 157);
          }
          else
          {
            v36 = 0LL;
          }
          *((_QWORD *)v3 + 105) = v36;
          winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 848), L"isGhost");
          winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
            v17,
            v3 + 848,
            v3 + 840);
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 840));
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 792));
        }
        winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 880), L"notificationGroup");
        if ( !winrt::impl::consume_Windows_Foundation_Collections_IMap<winrt::Windows::Data::Json::JsonObject,winrt::hstring,winrt::Windows::Data::Json::IJsonValue>::HasKey(
                (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v17,
                (_QWORD *)v3 + 110) )
        {
          winrt::Windows::Data::Json::JsonObject::JsonObject((struct IUnknown *)v3 + 114);
          winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 920), L"SoftLanding");
          v37 = winrt::Windows::Data::Json::JsonValue::CreateStringValue(
                  (const struct winrt::param::hstring *)(v3 + 952),
                  (__int64)(v3 + 920));
          winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 960), L"text");
          winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
            v3 + 912,
            v3 + 960,
            v37);
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 952));
          if ( *((_QWORD *)v3 + 114) )
          {
            *((_QWORD *)v3 + 158) = 0LL;
            (***((void (__fastcall ****)(_QWORD, void *, __int64))v3 + 114))(
              *((_QWORD *)v3 + 114),
              &winrt::impl::guid_v<winrt::Windows::Data::Json::IJsonValue>,
              (__int64)(v3 + 1264));
            v38 = *((_QWORD *)v3 + 158);
          }
          else
          {
            v38 = 0LL;
          }
          *((_QWORD *)v3 + 124) = v38;
          winrt::param::hstring::hstring((winrt::param::hstring *)(v3 + 1000), L"notificationGroup");
          winrt::impl::consume_Windows_Data_Json_IJsonObject<winrt::Windows::Data::Json::IJsonObject>::SetNamedValue(
            v17,
            v3 + 1000,
            v3 + 992);
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 992));
          winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 912));
        }
        winrt::impl::consume_Windows_Foundation_IStringable<winrt::Windows::Data::Json::JsonObject>::ToString(
          v58,
          v3 + 1032);
        *((_QWORD *)v3 + 131) = *((_QWORD *)v3 + 129);
        winrt::WindowsUdk::Services::Iris::IrisCreative::IrisCreative(
          (winrt::WindowsUdk::Services::Iris::IrisCreative *)(v3 + 1040),
          (const struct winrt::param::hstring *)(v3 + 1048));
        Windows::Internal::UI::WindowsTip::CreateSoftLandingExtension((_QWORD *)v3 + 135);
        NewGuid = winrt::Windows::Foundation::GuidHelper::CreateNewGuid((__int64 *)v3 + 136);
        winrt::to_hstring(v3 + 1104, NewGuid);
        *((_QWORD *)v3 + 139) = *((_QWORD *)v3 + 138);
        *((_QWORD *)v3 + 143) = *v57;
        winrt::impl::consume_WindowsUdk_UI_Shell_ISoftLandingExtension<winrt::WindowsUdk::UI::Shell::ISoftLandingExtension>::InvokeCreativeAction(
          (__int64 **)v3 + 135,
          (__int64 *)v3 + 143,
          (__int64 *)v3 + 130,
          (__int64 *)v3 + 139);
        v3[1176] = 1;
        v40 = winrt::hstring::c_str(v52);
        *v41 = v40;
        SoftLandingTelemetry::ShowACActivation<unsigned short const *,bool,unsigned short const (&)[15]>(
          v41,
          v42,
          (__int64)v41);
        v43 = (__int64 *)tip2::tip_test<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::ensure_data(v56);
        tip2::test_data_control<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::test_data_control<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>(
          (__int64 *)v3 + 149,
          v43);
        v44 = *((_QWORD *)v3 + 149);
        *(_BYTE *)(v44 + 345) = 1;
        *(_BYTE *)(v44 + 344) = v48;
        v45 = winrt::hstring::c_str(v50);
        v46 = -1LL;
        do
          ++v46;
        while ( v45[v46] );
        std::wstring::assign((char *)(*((_QWORD *)v3 + 149) + 304LL), v45, v46);
        v47 = *((_QWORD *)v3 + 149);
        *(_QWORD *)(v47 + 352) = GetTickCount64() - TickCount64;
        tip2::test_data_control<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::close(v3 + 1192);
        tip2::test_data_control<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>::~test_data_control<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>>((void **)v3 + 149);
        if ( *v56 )
          tip2::details::shared_data<1,0,0>::complete_without_lock(*v56 + 8LL);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v3 + 138);
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 1080));
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)(v3 + 1040));
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v3 + 129);
        winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)v50);
        winrt::handle_type<winrt::impl::hstring_traits>::close(v57);
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v60);
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction((winrt::Windows::Foundation::IAsyncAction *)v17);
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v53);
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v61);
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v54);
        winrt::Windows::Foundation::IAsyncAction::~IAsyncAction(v58);
        wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>,wil::err_returncode_policy>((void **)v3 + 2);
        v4 = v55;
LABEL_55:
        Windows::Internal::UI::WindowsTip::SoftLandingV2Helper::InvokeShowACAsync_::_44_::_parameters_::__parameters_((volatile signed __int32 **)v4 + 160);
        if ( *((_WORD *)v3 + 5) )
          operator delete(v3, (const struct std::nothrow_t *)0x520);
        break;
      case 5:
        wil::com_ptr_t<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_TwinuiNotificationDecayShowACTest,_tip_TwinuiNotificationDecayShowACTest>,wil::err_returncode_policy>((void **)a1 + 2);
        goto LABEL_55;
      default:
        __debugbreak();
        return;
    }
  }
  catch ( ... )
  {
    *((_WORD *)a1 + 4) = -1;
    std::experimental::coroutine_traits<winrt::fire_and_forget,winrt::Windows::Foundation::IAsyncOperation<winrt::WindowsUdk::Services::Iris::IrisCreativeResults>>::promise_type::unhandled_exception((winrt *)0xFFFFFFFFLL);
  }
}
