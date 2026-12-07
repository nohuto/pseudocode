/*
 * XREFs of ??$serialize@Vinput_archive@tson@@@_tip_SearchFullActivationTest@@QEAAXAEAVinput_archive@tson@@@Z
 * Callers:
 *     ?deserialize@?$merged_data@U_tip_SearchFullActivationTest@@U1@@details@tip2@@EEAAXAEAVinput_archive@tson@@@Z
 * Callees:
 *     ??$process@V?$nvp@AEAW4FullActivationTestSource@@@tson@@V12@V?$nvp@AEA_N@2@V32@V32@V32@V32@V32@V32@V32@V32@V32@V32@V?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V32@V32@V?$nvp@AEAI@2@V?$nvp@AEAJ@2@V32@V32@V32@V32@V32@V32@V32@V32@V32@V42@@input_archive@tson@@AEAAX$$QEAV?$nvp@AEAW4FullActivationTestSource@@@1@0$$QEAV?$nvp@AEA_N@1@1111111111$$QEAV?$nvp@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@11$$QEAV?$nvp@AEAI@1@$$QEAV?$nvp@AEAJ@1@1111111112@Z
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61159592@@@details@wil@@QEAA_NXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?to_hstring@winrt@@YA?AUhstring@1@AEBUguid@1@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _tip_SearchFullActivationTest::serialize<tson::input_archive>(__int64 a1, tson::input_archive *a2)
{
  __int64 *v4; // rax
  void *Src; // [rsp+F0h] [rbp-80h] BYREF
  unsigned __int64 v7; // [rsp+F8h] [rbp-78h]
  _OWORD *v8; // [rsp+100h] [rbp-70h]
  struct winrt::impl::shared_hstring_header *v9; // [rsp+108h] [rbp-68h] BYREF
  __int64 v10; // [rsp+110h] [rbp-60h] BYREF
  char v11; // [rsp+118h] [rbp-58h]
  __int64 v12; // [rsp+120h] [rbp-50h]
  __int64 v13; // [rsp+128h] [rbp-48h] BYREF
  char v14; // [rsp+130h] [rbp-40h]
  __int64 v15; // [rsp+138h] [rbp-38h]
  __int64 v16; // [rsp+140h] [rbp-30h] BYREF
  char v17; // [rsp+148h] [rbp-28h]
  __int64 v18; // [rsp+150h] [rbp-20h]
  __int64 v19; // [rsp+158h] [rbp-18h] BYREF
  char v20; // [rsp+160h] [rbp-10h]
  __int64 v21; // [rsp+168h] [rbp-8h]
  __int64 v22; // [rsp+170h] [rbp+0h] BYREF
  char v23; // [rsp+178h] [rbp+8h]
  __int64 v24; // [rsp+180h] [rbp+10h]
  __int64 v25; // [rsp+188h] [rbp+18h] BYREF
  char v26; // [rsp+190h] [rbp+20h]
  __int64 v27; // [rsp+198h] [rbp+28h]
  __int64 v28; // [rsp+1A0h] [rbp+30h] BYREF
  char v29; // [rsp+1A8h] [rbp+38h]
  __int64 v30; // [rsp+1B0h] [rbp+40h]
  __int64 v31; // [rsp+1B8h] [rbp+48h] BYREF
  char v32; // [rsp+1C0h] [rbp+50h]
  __int64 v33; // [rsp+1C8h] [rbp+58h]
  __int64 v34; // [rsp+1D0h] [rbp+60h] BYREF
  char v35; // [rsp+1D8h] [rbp+68h]
  __int64 v36; // [rsp+1E0h] [rbp+70h]
  __int64 v37; // [rsp+1E8h] [rbp+78h] BYREF
  char v38; // [rsp+1F0h] [rbp+80h]
  __int64 v39; // [rsp+1F8h] [rbp+88h]
  __int64 v40; // [rsp+200h] [rbp+90h] BYREF
  char v41; // [rsp+208h] [rbp+98h]
  __int64 v42; // [rsp+210h] [rbp+A0h]
  __int64 v43; // [rsp+218h] [rbp+A8h] BYREF
  char v44; // [rsp+220h] [rbp+B0h]
  __int64 v45; // [rsp+228h] [rbp+B8h]
  __int64 v46; // [rsp+230h] [rbp+C0h] BYREF
  char v47; // [rsp+238h] [rbp+C8h]
  __int64 v48; // [rsp+240h] [rbp+D0h]
  __int64 v49; // [rsp+248h] [rbp+D8h] BYREF
  char v50; // [rsp+250h] [rbp+E0h]
  __int64 v51; // [rsp+258h] [rbp+E8h]
  __int64 v52; // [rsp+260h] [rbp+F0h] BYREF
  char v53; // [rsp+268h] [rbp+F8h]
  __int64 v54; // [rsp+270h] [rbp+100h]
  __int64 v55; // [rsp+278h] [rbp+108h] BYREF
  char v56; // [rsp+280h] [rbp+110h]
  __int64 v57; // [rsp+288h] [rbp+118h]
  __int64 v58; // [rsp+290h] [rbp+120h] BYREF
  char v59; // [rsp+298h] [rbp+128h]
  __int64 v60; // [rsp+2A0h] [rbp+130h]
  __int64 v61; // [rsp+2A8h] [rbp+138h] BYREF
  char v62; // [rsp+2B0h] [rbp+140h]
  __int64 v63; // [rsp+2B8h] [rbp+148h]
  __int64 v64; // [rsp+2C0h] [rbp+150h] BYREF
  char v65; // [rsp+2C8h] [rbp+158h]
  __int64 v66; // [rsp+2D0h] [rbp+160h]
  __int64 v67; // [rsp+2D8h] [rbp+168h] BYREF
  char v68; // [rsp+2E0h] [rbp+170h]
  __int64 v69; // [rsp+2E8h] [rbp+178h]
  __int64 v70; // [rsp+2F0h] [rbp+180h] BYREF
  char v71; // [rsp+2F8h] [rbp+188h]
  __int64 v72; // [rsp+300h] [rbp+190h]
  __int64 v73; // [rsp+308h] [rbp+198h] BYREF
  char v74; // [rsp+310h] [rbp+1A0h]
  __int64 v75; // [rsp+318h] [rbp+1A8h]
  __int64 v76; // [rsp+320h] [rbp+1B0h] BYREF
  char v77; // [rsp+328h] [rbp+1B8h]
  __int64 v78; // [rsp+330h] [rbp+1C0h]
  __int64 v79; // [rsp+338h] [rbp+1C8h] BYREF
  char v80; // [rsp+340h] [rbp+1D0h]
  __int64 v81; // [rsp+348h] [rbp+1D8h]
  const char *v82; // [rsp+350h] [rbp+1E0h] BYREF
  char v83; // [rsp+358h] [rbp+1E8h]
  __int64 v84; // [rsp+360h] [rbp+1F0h]
  const char *v85; // [rsp+368h] [rbp+1F8h] BYREF
  char v86; // [rsp+370h] [rbp+200h]
  __int64 v87; // [rsp+378h] [rbp+208h]
  const char *v88; // [rsp+380h] [rbp+210h] BYREF
  char v89; // [rsp+388h] [rbp+218h]
  __int64 v90; // [rsp+390h] [rbp+220h]
  _OWORD v91[2]; // [rsp+398h] [rbp+228h] BYREF

  v91[0] = 0LL;
  v91[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v91[0]) = 0;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_61159592>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61159592>::GetImpl'::`2'::impl) )
  {
    v4 = (__int64 *)winrt::to_hstring(&v9, (unsigned int *)(a1 + 88));
    winrt::hstring::operator std::basic_string_view<unsigned short>(v4, &Src);
    std::wstring::assign((void **)v91, Src, v7);
    winrt::handle_type<winrt::impl::hstring_traits>::close((volatile signed __int32 **)&v9);
  }
  Src = "app_session_guid";
  LOBYTE(v7) = 16;
  v8 = v91;
  v10 = (__int64)"process_termination_succeeded";
  v11 = 29;
  v12 = a1 + 87;
  v13 = (__int64)"process_termination_attempted";
  v14 = 29;
  v15 = a1 + 86;
  v16 = (__int64)"process_unresponsive_detected";
  v17 = 29;
  v18 = a1 + 85;
  v19 = (__int64)"hwnd_not_yet_linked";
  v20 = 19;
  v21 = a1 + 36;
  v22 = (__int64)"is_full_trust_app";
  v23 = 17;
  v24 = a1 + 84;
  v25 = (__int64)"view_destroyed_when_search_activates";
  v26 = 36;
  v27 = a1 + 83;
  v28 = (__int64)"prelaunch_deferral_timed_out";
  v29 = 28;
  v30 = a1 + 82;
  v31 = (__int64)"view_navigated_to_obscured";
  v32 = 26;
  v33 = a1 + 81;
  v34 = (__int64)"uncloaked";
  v35 = 9;
  v36 = a1 + 80;
  v37 = (__int64)"searchActivationResult";
  v38 = 22;
  v39 = a1 + 76;
  v40 = (__int64)"transition_type";
  v41 = 15;
  v42 = a1 + 72;
  v43 = (__int64)"using_reactivation_udk";
  v44 = 22;
  v45 = a1 + 37;
  v46 = (__int64)"invalid_hwnd";
  v47 = 12;
  v48 = a1 + 35;
  v49 = (__int64)"launch_source";
  v50 = 13;
  v51 = a1 + 40;
  v52 = (__int64)"view_already_navigated_to_visible";
  v53 = 33;
  v54 = a1 + 34;
  v55 = (__int64)"view_already_visible";
  v56 = 20;
  v57 = a1 + 33;
  v58 = (__int64)"view_already_created";
  v59 = 20;
  v60 = a1 + 32;
  v61 = (__int64)"view_destroyed";
  v62 = 14;
  v63 = a1 + 31;
  v64 = (__int64)"positioned";
  v65 = 10;
  v66 = a1 + 30;
  v67 = (__int64)"view_navigated_to_visible";
  v68 = 25;
  v69 = a1 + 29;
  v70 = (__int64)"view_dismissed";
  v71 = 14;
  v72 = a1 + 28;
  v73 = (__int64)"view_consolidated";
  v74 = 17;
  v75 = a1 + 27;
  v76 = (__int64)"hidden";
  v77 = 6;
  v78 = a1 + 26;
  v79 = (__int64)"view_created";
  v80 = 12;
  v81 = a1 + 25;
  v82 = "timed_out";
  v83 = 9;
  v84 = a1 + 24;
  v85 = "new_source";
  v86 = 10;
  v87 = a1 + 20;
  v88 = "source";
  v89 = 6;
  v90 = a1 + 16;
  tson::input_archive::process<tson::nvp<enum FullActivationTestSource &>,tson::nvp<enum FullActivationTestSource &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<unsigned int &>,tson::nvp<long &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<bool &>,tson::nvp<std::wstring &>>(
    a2,
    (__int64)&v88,
    (__int64)&v85,
    (__int64)&v82,
    (__int64)&v79,
    (__int64)&v76,
    (__int64)&v73,
    (__int64)&v70,
    (__int64)&v67,
    (__int64)&v64,
    (__int64)&v61,
    (__int64)&v58,
    (__int64)&v55,
    (__int64)&v52,
    &v49,
    (__int64)&v46,
    (__int64)&v43,
    (__int64)&v40,
    (__int64)&v37,
    (__int64)&v34,
    (__int64)&v31,
    (__int64)&v28,
    (__int64)&v25,
    (__int64)&v22,
    (__int64)&v19,
    (__int64)&v16,
    &v13,
    (__int64)&v10,
    (__int64 *)&Src);
  return std::wstring::_Tidy_deallocate((__int64)v91);
}
