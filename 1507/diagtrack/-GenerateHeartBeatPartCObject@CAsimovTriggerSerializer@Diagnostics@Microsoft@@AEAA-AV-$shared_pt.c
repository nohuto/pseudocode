/*
 * XREFs of ?GenerateHeartBeatPartCObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEBUHeartBeatCounters@23@@Z @ 0x18007A670
 * Callers:
 *     ?SerializeHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUTriggerSettings@23@_JAEBUHeartBeatCounters@23@@Z @ 0x180076780 (-SerializeHeartBeatToJsonObject@CAsimovTriggerSerializer@Diagnostics@Microsoft@@QEAA-AV-$basic_s.c)
 * Callees:
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?FileTimeToPrecise8601@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180014EFC (-FileTimeToPrecise8601@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@K@Z @ 0x18001C764 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@K@Z.c)
 *     ??$_Resetp@VCProperty@Diagnostics@Microsoft@@@?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@std@@AEAAXPEAVCProperty@Diagnostics@Microsoft@@@Z @ 0x180026EC0 (--$_Resetp@VCProperty@Diagnostics@Microsoft@@@-$shared_ptr@VCProperty@Diagnostics@Microsoft@@@st.c)
 *     ??0CProperty@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4_TDH_IN_TYPE@@@Z @ 0x18004E290 (--0CProperty@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ @ 0x18004E4D4 (-CreateStructure@CProperty@Diagnostics@Microsoft@@QEAAHXZ.c)
 *     ?AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@5@@Z @ 0x18004E71C (-AddPropertyToStructure@CProperty@Diagnostics@Microsoft@@QEAAHV-$basic_string@GU-$char_traits@G@.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18005B734 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=60
__int64 *__fastcall Microsoft::Diagnostics::CAsimovTriggerSerializer::GenerateHeartBeatPartCObject(
        __int64 a1,
        __int64 *a2,
        __int64 a3)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rsi
  void **v7; // rax
  Microsoft::Diagnostics::CProperty *v8; // rax
  _QWORD *v9; // rsi
  void **v10; // rax
  Microsoft::Diagnostics::CProperty *v11; // rax
  _QWORD *v12; // rsi
  void **v13; // rax
  Microsoft::Diagnostics::CProperty *v14; // rax
  _QWORD *v15; // rsi
  void **v16; // rax
  Microsoft::Diagnostics::CProperty *v17; // rax
  _QWORD *v18; // rsi
  void **v19; // rax
  Microsoft::Diagnostics::CProperty *v20; // rax
  _QWORD *v21; // rsi
  void **v22; // rax
  Microsoft::Diagnostics::CProperty *v23; // rax
  _QWORD *v24; // rsi
  void **v25; // rax
  Microsoft::Diagnostics::CProperty *v26; // rax
  _QWORD *v27; // rsi
  Microsoft::Diagnostics::CProperty *v28; // rax
  _QWORD *v29; // rsi
  Microsoft::Diagnostics::CProperty *v30; // rax
  _QWORD *v31; // rsi
  void **v32; // rax
  Microsoft::Diagnostics::CProperty *v33; // rax
  _QWORD *v34; // rsi
  void **v35; // rax
  Microsoft::Diagnostics::CProperty *v36; // rax
  _QWORD *v37; // rsi
  void **v38; // rax
  Microsoft::Diagnostics::CProperty *v39; // rax
  _QWORD *v40; // rsi
  void **v41; // rax
  Microsoft::Diagnostics::CProperty *v42; // rax
  _QWORD *v43; // rsi
  void **v44; // rax
  Microsoft::Diagnostics::CProperty *v45; // rax
  _QWORD *v46; // rsi
  Microsoft::Diagnostics::CProperty *v47; // rax
  _QWORD *v48; // rsi
  void **v49; // rax
  Microsoft::Diagnostics::CProperty *v50; // rax
  _QWORD *v51; // rsi
  void **v52; // rax
  Microsoft::Diagnostics::CProperty *v53; // rax
  _QWORD *v54; // rsi
  void **v55; // rax
  Microsoft::Diagnostics::CProperty *v56; // rax
  _QWORD *v57; // rsi
  void **v58; // rax
  Microsoft::Diagnostics::CProperty *v59; // rax
  _QWORD *v60; // rdi
  void **v61; // rax
  Microsoft::Diagnostics::CProperty *v62; // rax
  void *Buffer[4]; // [rsp+30h] [rbp-D8h] BYREF
  __int128 v65; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v66; // [rsp+60h] [rbp-A8h]
  __int64 v67; // [rsp+68h] [rbp-A0h]
  __int128 v68; // [rsp+70h] [rbp-98h] BYREF
  __int64 v69; // [rsp+80h] [rbp-88h]
  __int64 v70; // [rsp+88h] [rbp-80h]
  __int128 v71; // [rsp+90h] [rbp-78h] BYREF
  __int64 v72; // [rsp+A0h] [rbp-68h]
  __int64 v73; // [rsp+A8h] [rbp-60h]
  __int128 v74; // [rsp+B0h] [rbp-58h] BYREF
  __int64 v75; // [rsp+C0h] [rbp-48h]
  __int64 v76; // [rsp+C8h] [rbp-40h]
  int v77; // [rsp+D0h] [rbp-38h]
  __int128 v78; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v79; // [rsp+E8h] [rbp-20h]
  __int64 v80; // [rsp+F0h] [rbp-18h]
  __int128 v81; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v82; // [rsp+108h] [rbp+0h]
  __int64 v83; // [rsp+110h] [rbp+8h]
  __int128 v84; // [rsp+118h] [rbp+10h] BYREF
  __int64 v85; // [rsp+128h] [rbp+20h]
  __int64 v86; // [rsp+130h] [rbp+28h]
  __int128 v87; // [rsp+138h] [rbp+30h] BYREF
  __int64 v88; // [rsp+148h] [rbp+40h]
  __int64 v89; // [rsp+150h] [rbp+48h]
  __int128 v90; // [rsp+158h] [rbp+50h] BYREF
  __int64 v91; // [rsp+168h] [rbp+60h]
  __int64 v92; // [rsp+170h] [rbp+68h]
  __int128 v93; // [rsp+178h] [rbp+70h] BYREF
  __int64 v94; // [rsp+188h] [rbp+80h]
  __int64 v95; // [rsp+190h] [rbp+88h]
  __int128 v96; // [rsp+198h] [rbp+90h] BYREF
  __int64 v97; // [rsp+1A8h] [rbp+A0h]
  __int64 v98; // [rsp+1B0h] [rbp+A8h]
  __int128 v99; // [rsp+1B8h] [rbp+B0h] BYREF
  __int64 v100; // [rsp+1C8h] [rbp+C0h]
  __int64 v101; // [rsp+1D0h] [rbp+C8h]
  __int128 v102; // [rsp+1D8h] [rbp+D0h] BYREF
  __int64 v103; // [rsp+1E8h] [rbp+E0h]
  __int64 v104; // [rsp+1F0h] [rbp+E8h]
  __int128 v105; // [rsp+1F8h] [rbp+F0h] BYREF
  __int64 v106; // [rsp+208h] [rbp+100h]
  __int64 v107; // [rsp+210h] [rbp+108h]
  __int128 v108; // [rsp+218h] [rbp+110h] BYREF
  __int64 v109; // [rsp+228h] [rbp+120h]
  __int64 v110; // [rsp+230h] [rbp+128h]
  __int128 v111; // [rsp+238h] [rbp+130h] BYREF
  __int64 v112; // [rsp+248h] [rbp+140h]
  __int64 v113; // [rsp+250h] [rbp+148h]
  __int128 v114; // [rsp+258h] [rbp+150h] BYREF
  __int64 v115; // [rsp+268h] [rbp+160h]
  __int64 v116; // [rsp+270h] [rbp+168h]
  __int128 v117; // [rsp+278h] [rbp+170h] BYREF
  __int64 v118; // [rsp+288h] [rbp+180h]
  __int64 v119; // [rsp+290h] [rbp+188h]
  __int128 v120; // [rsp+298h] [rbp+190h] BYREF
  __int64 v121; // [rsp+2A8h] [rbp+1A0h]
  __int64 v122; // [rsp+2B0h] [rbp+1A8h]
  __int128 v123; // [rsp+2B8h] [rbp+1B0h] BYREF
  __int64 *v124; // [rsp+2C8h] [rbp+1C0h]
  __int64 v125; // [rsp+2D0h] [rbp+1C8h]
  _QWORD v126[4]; // [rsp+2D8h] [rbp+1D0h] BYREF
  void *v127[3]; // [rsp+2F8h] [rbp+1F0h] BYREF
  unsigned __int64 v128; // [rsp+310h] [rbp+208h]
  void *v129[3]; // [rsp+318h] [rbp+210h] BYREF
  unsigned __int64 v130; // [rsp+330h] [rbp+228h]
  void *v131[3]; // [rsp+338h] [rbp+230h] BYREF
  unsigned __int64 v132; // [rsp+350h] [rbp+248h]
  void *v133[3]; // [rsp+358h] [rbp+250h] BYREF
  unsigned __int64 v134; // [rsp+370h] [rbp+268h]
  void *v135[4]; // [rsp+378h] [rbp+270h] BYREF
  void *v136[4]; // [rsp+398h] [rbp+290h] BYREF
  void *v137[4]; // [rsp+3B8h] [rbp+2B0h] BYREF
  void *v138[4]; // [rsp+3D8h] [rbp+2D0h] BYREF
  void *v139[4]; // [rsp+3F8h] [rbp+2F0h] BYREF
  void *v140[4]; // [rsp+418h] [rbp+310h] BYREF
  void *v141[4]; // [rsp+438h] [rbp+330h] BYREF
  void *v142[4]; // [rsp+458h] [rbp+350h] BYREF
  void *v143[4]; // [rsp+478h] [rbp+370h] BYREF
  void *v144[4]; // [rsp+498h] [rbp+390h] BYREF
  void *v145[4]; // [rsp+4B8h] [rbp+3B0h] BYREF
  void *v146[4]; // [rsp+4D8h] [rbp+3D0h] BYREF
  wchar_t String[16]; // [rsp+4F8h] [rbp+3F0h] BYREF
  void *v148[4]; // [rsp+518h] [rbp+410h] BYREF
  void *v149[4]; // [rsp+538h] [rbp+430h] BYREF

  v125 = -2LL;
  v124 = a2;
  v77 = 0;
  v5 = operator new(0x38uLL);
  *(_QWORD *)&v65 = v5;
  if ( v5 )
  {
    *(_DWORD *)v5 = 0;
    v5[1] = 0LL;
    v5[2] = 0LL;
    v5[3] = 0LL;
    v5[4] = 0LL;
    v5[5] = 0LL;
    v5[6] = 0LL;
    *((_DWORD *)v5 + 1) = 1;
  }
  else
  {
    v5 = 0LL;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(
    a2,
    (Microsoft::Diagnostics::CProperty *)v5);
  v77 = 1;
  Microsoft::Diagnostics::CProperty::CreateStructure((Microsoft::Diagnostics::CProperty *)*a2);
  std::to_wstring((void **)String, *(_QWORD *)a3);
  v6 = operator new(0x38uLL);
  *(_QWORD *)&v65 = v6;
  if ( v6 )
  {
    v7 = (void **)Microsoft::Diagnostics::Utils::FileTimeToPrecise8601((wchar_t *)Buffer, String);
    v8 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v6, v7, 1u);
  }
  else
  {
    v8 = 0LL;
  }
  v123 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v123, v8);
  v80 = 7LL;
  v79 = 0LL;
  LOWORD(v78) = 0;
  std::wstring::assign((void **)&v78, (char *)L"PreviousHeartBeatTime", 0x15uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v78, (__int64 *)&v123);
  std::to_wstring(v145, *(_DWORD *)(a3 + 8));
  v9 = operator new(0x38uLL);
  if ( v9 )
  {
    v10 = (void **)std::wstring::wstring(Buffer, v145);
    v11 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v9, v10, 8u);
  }
  else
  {
    v11 = 0LL;
  }
  v78 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v78, v11);
  v113 = 7LL;
  v112 = 0LL;
  LOWORD(v111) = 0;
  std::wstring::assign((void **)&v111, (char *)L"EtwDroppedCount", 0xFuLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v111, (__int64 *)&v78);
  std::to_wstring(v143, *(_QWORD *)(a3 + 16));
  v12 = operator new(0x38uLL);
  if ( v12 )
  {
    v13 = (void **)std::wstring::wstring(Buffer, v143);
    v14 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v12, v13, 0xAu);
  }
  else
  {
    v14 = 0LL;
  }
  v111 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v111, v14);
  v107 = 7LL;
  v106 = 0LL;
  LOWORD(v105) = 0;
  std::wstring::assign((void **)&v105, (char *)L"ConsumerDroppedCount", 0x14uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v105, (__int64 *)&v111);
  std::to_wstring(v141, *(_DWORD *)(a3 + 60));
  v15 = operator new(0x38uLL);
  if ( v15 )
  {
    v16 = (void **)std::wstring::wstring(Buffer, v141);
    v17 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v15, v16, 8u);
  }
  else
  {
    v17 = 0LL;
  }
  v105 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v105, v17);
  v98 = 7LL;
  v97 = 0LL;
  LOWORD(v96) = 0;
  std::wstring::assign((void **)&v96, (char *)L"DecodingDroppedCount", 0x14uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v96, (__int64 *)&v105);
  std::to_wstring(v139, *(_DWORD *)(a3 + 64));
  v18 = operator new(0x38uLL);
  if ( v18 )
  {
    v19 = (void **)std::wstring::wstring(Buffer, v139);
    v20 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v18, v19, 8u);
  }
  else
  {
    v20 = 0LL;
  }
  v96 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v96, v20);
  v92 = 7LL;
  v91 = 0LL;
  LOWORD(v90) = 0;
  std::wstring::assign((void **)&v90, (char *)L"ThrottledDroppedCount", 0x15uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v90, (__int64 *)&v96);
  std::to_wstring(v137, *(_DWORD *)(a3 + 24));
  v21 = operator new(0x38uLL);
  if ( v21 )
  {
    v22 = (void **)std::wstring::wstring(Buffer, v137);
    v23 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v21, v22, 8u);
  }
  else
  {
    v23 = 0LL;
  }
  v90 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v90, v23);
  v86 = 7LL;
  v85 = 0LL;
  LOWORD(v84) = 0;
  std::wstring::assign((void **)&v84, (char *)L"DbDroppedCount", 0xEuLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v84, (__int64 *)&v90);
  std::to_wstring(v136, *(_DWORD *)(a3 + 32));
  v24 = operator new(0x38uLL);
  if ( v24 )
  {
    v25 = (void **)std::wstring::wstring(Buffer, v136);
    v26 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v24, v25, 8u);
  }
  else
  {
    v26 = 0LL;
  }
  v84 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v84, v26);
  v83 = 7LL;
  v82 = 0LL;
  LOWORD(v81) = 0;
  std::wstring::assign((void **)&v81, (char *)L"EventSubStoreResetCounter", 0x19uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v81, (__int64 *)&v84);
  std::to_wstring(v142, *(_QWORD *)(a3 + 40));
  v27 = operator new(0x38uLL);
  if ( v27 )
  {
    v116 = 7LL;
    v115 = 0LL;
    LOWORD(v114) = 0;
    std::wstring::assign((void **)&v114, v142, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v28 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v27, (void **)&v114, 8u);
  }
  else
  {
    v28 = 0LL;
  }
  v81 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v81, v28);
  v73 = 7LL;
  v72 = 0LL;
  LOWORD(v71) = 0;
  std::wstring::assign((void **)&v71, (char *)L"EventSubStoreResetSizeSum", 0x19uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v71, (__int64 *)&v81);
  std::to_wstring(v135, *(_DWORD *)(a3 + 48));
  v29 = operator new(0x38uLL);
  if ( v29 )
  {
    v73 = 7LL;
    v72 = 0LL;
    LOWORD(v71) = 0;
    std::wstring::assign((void **)&v71, v135, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v30 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v29, (void **)&v71, 8u);
  }
  else
  {
    v30 = 0LL;
  }
  v114 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v114, v30);
  v76 = 7LL;
  v75 = 0LL;
  LOWORD(v74) = 0;
  std::wstring::assign((void **)&v74, (char *)L"CriticalOverflowEntersCounter", 0x1DuLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v74, (__int64 *)&v114);
  std::to_wstring(v140, *(_DWORD *)(a3 + 52));
  v31 = operator new(0x38uLL);
  if ( v31 )
  {
    v32 = (void **)std::wstring::wstring(Buffer, v140);
    v33 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v31, v32, 8u);
  }
  else
  {
    v33 = 0LL;
  }
  v71 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v71, v33);
  v76 = 7LL;
  v75 = 0LL;
  LOWORD(v74) = 0;
  std::wstring::assign((void **)&v74, (char *)L"EnteringCriticalOverflowDroppedCounter", 0x26uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v74, (__int64 *)&v71);
  std::to_wstring(v144, *(_DWORD *)(a3 + 56));
  v34 = operator new(0x38uLL);
  if ( v34 )
  {
    v35 = (void **)std::wstring::wstring(Buffer, v144);
    v36 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v34, v35, 8u);
  }
  else
  {
    v36 = 0LL;
  }
  v74 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v74, v36);
  v122 = 7LL;
  v121 = 0LL;
  LOWORD(v120) = 0;
  std::wstring::assign((void **)&v120, (char *)L"UploaderDroppedCount", 0x14uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v120, (__int64 *)&v74);
  std::to_wstring(v138, *(_DWORD *)(a3 + 68));
  v37 = operator new(0x38uLL);
  if ( v37 )
  {
    v38 = (void **)std::wstring::wstring(Buffer, v138);
    v39 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v37, v38, 8u);
  }
  else
  {
    v39 = 0LL;
  }
  v120 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v120, v39);
  v95 = 7LL;
  v94 = 0LL;
  LOWORD(v93) = 0;
  std::wstring::assign((void **)&v93, (char *)L"InvalidHttpCodeCount", 0x14uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v93, (__int64 *)&v120);
  std::to_wstring(v146, *(_DWORD *)(a3 + 72));
  v40 = operator new(0x38uLL);
  if ( v40 )
  {
    v41 = (void **)std::wstring::wstring(Buffer, v146);
    v42 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v40, v41, 8u);
  }
  else
  {
    v42 = 0LL;
  }
  v93 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v93, v42);
  v110 = 7LL;
  v109 = 0LL;
  LOWORD(v108) = 0;
  std::wstring::assign((void **)&v108, (char *)L"LastInvalidHttpCode", 0x13uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v108, (__int64 *)&v93);
  std::to_wstring(v149, *(_DWORD *)(a3 + 76));
  v43 = operator new(0x38uLL);
  if ( v43 )
  {
    v44 = (void **)std::wstring::wstring(Buffer, v149);
    v45 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v43, v44, 8u);
  }
  else
  {
    v45 = 0LL;
  }
  v108 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v108, v45);
  v89 = 7LL;
  v88 = 0LL;
  LOWORD(v87) = 0;
  std::wstring::assign((void **)&v87, (char *)L"MaxInUseScenarioCounter", 0x17uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v87, (__int64 *)&v108);
  v46 = operator new(0x38uLL);
  if ( v46 )
  {
    v104 = 7LL;
    v103 = 0LL;
    LOWORD(v102) = 0;
    std::wstring::assign((void **)&v102, (void **)(a3 + 96), 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    v47 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v46, (void **)&v102, 1u);
  }
  else
  {
    v47 = 0LL;
  }
  v87 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v87, v47);
  v70 = 7LL;
  v69 = 0LL;
  LOWORD(v68) = 0;
  std::wstring::assign((void **)&v68, (char *)L"LastEventSizeOffender", 0x15uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v68, (__int64 *)&v87);
  std::to_wstring(v148, *(_DWORD *)(a3 + 80));
  v48 = operator new(0x38uLL);
  if ( v48 )
  {
    v49 = (void **)std::wstring::wstring(Buffer, v148);
    v50 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v48, v49, 8u);
  }
  else
  {
    v50 = 0LL;
  }
  v102 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v102, v50);
  v70 = 7LL;
  v69 = 0LL;
  LOWORD(v68) = 0;
  std::wstring::assign((void **)&v68, (char *)L"SettingsHttpAttempts", 0x14uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v68, (__int64 *)&v102);
  std::to_wstring(v133, *(_DWORD *)(a3 + 84));
  v51 = operator new(0x38uLL);
  if ( v51 )
  {
    v52 = (void **)std::wstring::wstring(Buffer, v133);
    v53 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v51, v52, 8u);
  }
  else
  {
    v53 = 0LL;
  }
  v68 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v68, v53);
  v119 = 7LL;
  v118 = 0LL;
  LOWORD(v117) = 0;
  std::wstring::assign((void **)&v117, (char *)L"SettingsHttpFailures", 0x14uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v117, (__int64 *)&v68);
  std::to_wstring(v127, *(_DWORD *)(a3 + 88));
  v54 = operator new(0x38uLL);
  if ( v54 )
  {
    v55 = (void **)std::wstring::wstring(Buffer, v127);
    v56 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v54, v55, 8u);
  }
  else
  {
    v56 = 0LL;
  }
  v117 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v117, v56);
  v101 = 7LL;
  v100 = 0LL;
  LOWORD(v99) = 0;
  std::wstring::assign((void **)&v99, (char *)L"VortexHttpAttempts", 0x12uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v99, (__int64 *)&v117);
  std::to_wstring(v129, *(_DWORD *)(a3 + 92));
  v57 = operator new(0x38uLL);
  if ( v57 )
  {
    v58 = (void **)std::wstring::wstring(Buffer, v129);
    v59 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v57, v58, 8u);
  }
  else
  {
    v59 = 0LL;
  }
  v99 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v99, v59);
  v67 = 7LL;
  v66 = 0LL;
  LOWORD(v65) = 0;
  std::wstring::assign((void **)&v65, (char *)L"EventsUploaded", 0xEuLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)&v65, (__int64 *)&v99);
  std::to_wstring(v131, *(_DWORD *)(a3 + 28));
  v60 = operator new(0x38uLL);
  if ( v60 )
  {
    v61 = (void **)std::wstring::wstring(v126, v131);
    v62 = (Microsoft::Diagnostics::CProperty *)Microsoft::Diagnostics::CProperty::CProperty(v60, v61, 8u);
  }
  else
  {
    v62 = 0LL;
  }
  v65 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CProperty>::_Resetp<Microsoft::Diagnostics::CProperty>(&v65, v62);
  Buffer[3] = (void *)7;
  Buffer[2] = 0LL;
  LOWORD(Buffer[0]) = 0;
  std::wstring::assign(Buffer, (char *)L"DbCriticalDroppedCount", 0x16uLL);
  Microsoft::Diagnostics::CProperty::AddPropertyToStructure(*a2, (__int64)Buffer, (__int64 *)&v65);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v65);
  if ( v132 >= 8 )
    operator delete(v131[0]);
  v132 = 7LL;
  v131[2] = 0LL;
  LOWORD(v131[0]) = 0;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v99);
  if ( v130 >= 8 )
    operator delete(v129[0]);
  v130 = 7LL;
  v129[2] = 0LL;
  LOWORD(v129[0]) = 0;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v117);
  if ( v128 >= 8 )
    operator delete(v127[0]);
  v128 = 7LL;
  v127[2] = 0LL;
  LOWORD(v127[0]) = 0;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v68);
  if ( v134 >= 8 )
    operator delete(v133[0]);
  v134 = 7LL;
  v133[2] = 0LL;
  LOWORD(v133[0]) = 0;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v102);
  std::wstring::_Tidy(v148, 1, 0LL);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v87);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v108);
  std::wstring::_Tidy(v149, 1, 0LL);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v93);
  std::wstring::_Tidy(v146, 1, 0LL);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v120);
  std::wstring::_Tidy(v138, 1, 0LL);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v74);
  std::wstring::_Tidy(v144, 1, 0LL);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v71);
  std::wstring::_Tidy(v140, 1, 0LL);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v114);
  std::wstring::_Tidy(v135, 1, 0LL);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v81);
  std::wstring::_Tidy(v142, 1, 0LL);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v84);
  std::wstring::_Tidy(v136, 1, 0LL);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v90);
  std::wstring::_Tidy(v137, 1, 0LL);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v96);
  std::wstring::_Tidy(v139, 1, 0LL);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v105);
  std::wstring::_Tidy(v141, 1, 0LL);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v111);
  std::wstring::_Tidy(v143, 1, 0LL);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v78);
  std::wstring::_Tidy(v145, 1, 0LL);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v123);
  std::wstring::_Tidy((void **)String, 1, 0LL);
  return a2;
}
