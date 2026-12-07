/*
 * XREFs of ?UpdateTargetAppDetailsCacheIfNecessary@CopilotHotkeyManager@@AEAAXXZ
 * Callers:
 *     ?OnPenButtonCopilotAction@CopilotHotkeyManager@@QEAAXAEBUPenButtonActionData@@@Z
 *     ?subscribe_to_services@CopilotHotkeyManager@@UEAAXPEAUIServiceProvider@@@Z
 *     CopilotHotkeyManager::MonitorForCopilotExtendedSignals$_ResumeCoro$1
 * Callees:
 *     ??$?9GU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@0@Z
 *     ??$try_get_value@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@YA?AV?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAUHKEY__@@PEBG1@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??1?$_Optional_destruct_base@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$0A@@std@@QEAA@XZ
 *     ??1?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1TargetAppExtensionDetails@@QEAA@XZ
 *     ??4TargetAppExtensionDetails@@QEAAAEAU0@$$QEAU0@@Z
 *     ??C?$tip_test@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@tip2@@QEAA?AV?$test_data_control@V?$merged_data@U_tip_CopilotHardwareKeyExtendedSignalsInvokedTest@@U1@@details@tip2@@@1@XZ
 *     ?_Equal@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_NQEBG@Z
 *     ?ClearFastpathRegistrationProperties@CopilotHotkeyManager@@AEAAXXZ
 *     ?GetTargetAppExtensionDetails@CopilotHotkeyManager@@AEAA?AUTargetAppExtensionDetails@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ?value@?$optional@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@QEGBAAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
void __fastcall CopilotHotkeyManager::UpdateTargetAppDetailsCacheIfNecessary(CopilotHotkeyManager *this)
{
  __int64 **v2; // rax
  __m128i *v3; // rax
  volatile signed __int32 *TargetAppExtensionDetails; // rax
  volatile signed __int32 *v5; // [rsp+28h] [rbp-E0h] BYREF
  wchar_t v6[16]; // [rsp+30h] [rbp-D8h] BYREF
  char v7; // [rsp+50h] [rbp-B8h]
  _BYTE v8[32]; // [rsp+58h] [rbp-B0h] BYREF
  char v9; // [rsp+78h] [rbp-90h]
  _QWORD v10[5]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v11; // [rsp+A8h] [rbp-60h] BYREF
  __m128i si128; // [rsp+B8h] [rbp-50h]
  __int128 v13; // [rsp+C8h] [rbp-40h]
  __m128i v14; // [rsp+D8h] [rbp-30h]
  __int128 v15; // [rsp+E8h] [rbp-20h]
  __m128i v16; // [rsp+F8h] [rbp-10h]
  __int64 v17; // [rsp+108h] [rbp+0h]
  __int128 v18; // [rsp+110h] [rbp+8h]
  __int64 v19; // [rsp+120h] [rbp+18h]
  __int64 v20; // [rsp+128h] [rbp+20h]
  __int64 v21; // [rsp+130h] [rbp+28h]
  __int128 v22; // [rsp+138h] [rbp+30h]
  __m128i v23; // [rsp+148h] [rbp+40h]
  __int64 v24; // [rsp+158h] [rbp+50h]
  __int128 v25; // [rsp+160h] [rbp+58h]
  __int64 v26; // [rsp+170h] [rbp+68h]
  __int64 v27; // [rsp+178h] [rbp+70h]
  __int64 v28; // [rsp+180h] [rbp+78h]
  __int128 v29; // [rsp+188h] [rbp+80h]
  __m128i v30; // [rsp+198h] [rbp+90h]
  __int64 v31; // [rsp+1A8h] [rbp+A0h]
  __int128 v32; // [rsp+1B0h] [rbp+A8h]
  __int64 v33; // [rsp+1C0h] [rbp+B8h]
  __int64 v34; // [rsp+1C8h] [rbp+C0h]
  __int64 v35; // [rsp+1D0h] [rbp+C8h]

  wil::reg::try_get_value<std::wstring>(
    (__int64)v8,
    HKEY_CURRENT_USER,
    (__int64)L"Software\\Microsoft\\Windows\\Shell\\BrandedKey",
    (__int64)L"BrandedKeyChoiceType");
  wil::reg::try_get_value<std::wstring>(
    (__int64)v6,
    HKEY_CURRENT_USER,
    (__int64)L"Software\\Microsoft\\Windows\\Shell\\BrandedKey",
    (__int64)L"AppAumid");
  if ( v7
    && v9
    && (std::wstring::_Equal((__int64)v8, (__int64)L"App")
     || v9 && std::wstring::_Equal((__int64)v8, (__int64)L"AppEnforcedByPolicy")) )
  {
    if ( !*((_QWORD *)this + 28) || !v7 || std::operator!=<unsigned short>(v6, (const wchar_t *)this + 104) )
    {
      v2 = (__int64 **)std::optional<std::wstring>::value((__int64)v6);
      v3 = (__m128i *)std::wstring::wstring(v10, v2);
      TargetAppExtensionDetails = CopilotHotkeyManager::GetTargetAppExtensionDetails(
                                    (volatile signed __int32 **)this,
                                    (volatile signed __int32 *)&v11,
                                    v3);
      TargetAppExtensionDetails::operator=((__int64)this + 208, (__int64)TargetAppExtensionDetails);
      TargetAppExtensionDetails::~TargetAppExtensionDetails((TargetAppExtensionDetails *)&v11);
      CopilotHotkeyManager::ClearFastpathRegistrationProperties((RTL_SRWLOCK *)this);
    }
  }
  else
  {
    *((_BYTE *)*tip2::tip_test<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::operator->(
                  (volatile signed __int32 **)this + 71,
                  &v5)
    + 283) = 1;
    tip2::test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>::~test_data_control<tip2::details::merged_data<_tip_CopilotHardwareKeyExtendedSignalsInvokedTest,_tip_CopilotHardwareKeyExtendedSignalsInvokedTest>>(&v5);
    v11 = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v11) = 0;
    v13 = 0LL;
    v14 = si128;
    LOWORD(v13) = 0;
    v15 = 0LL;
    v16 = si128;
    LOWORD(v15) = 0;
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    v20 = 7LL;
    LOWORD(v18) = 0;
    v21 = 0LL;
    v22 = 0LL;
    v23 = si128;
    LOWORD(v22) = 0;
    v24 = 0LL;
    v25 = 0LL;
    v26 = 0LL;
    v27 = 7LL;
    LOWORD(v25) = 0;
    v28 = 0LL;
    v29 = 0LL;
    v30 = si128;
    LOWORD(v29) = 0;
    v31 = 0LL;
    v35 = 0LL;
    v32 = 0LL;
    v33 = 0LL;
    v34 = 7LL;
    LOWORD(v32) = 0;
    TargetAppExtensionDetails::operator=((__int64)this + 208, (__int64)&v11);
    TargetAppExtensionDetails::~TargetAppExtensionDetails((TargetAppExtensionDetails *)&v11);
  }
  std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v6);
  std::_Optional_destruct_base<std::wstring,0>::~_Optional_destruct_base<std::wstring,0>((__int64)v8);
}
