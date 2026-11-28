/*
 * XREFs of ?GenerateScenarioCompletionEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x180067A98
 * Callers:
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800673AC (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180005B78 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?PopulateTriggerInfo@Utils@Diagnostics@Microsoft@@SAXV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@5@@Z @ 0x1800131B8 (-PopulateTriggerInfo@Utils@Diagnostics@Microsoft@@SAXV-$shared_ptr@VCInFlightScenario@Diagnostic.c)
 *     ?QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA?AUValueTypePair@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18003B6E4 (-QueryMetadata@CMetadataEngine@Diagnostics@Microsoft@@QEBA-AUValueTypePair@@AEBV-$basic_string@G.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18004C044 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     Template_jjzqqqqqqqqqqczzzzzzzzzzzzzzzzqNR30 @ 0x180069E18 (Template_jjzqqqqqqqqqqczzzzzzzzzzzzzzzzqNR30.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=29
void __fastcall Microsoft::Diagnostics::CMatchEngine::GenerateScenarioCompletionEvent(
        __int64 a1,
        __int64 *a2,
        __int64 *a3)
{
  _QWORD *v5; // r14
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r15
  __int64 v9; // rdi
  __int64 *v10; // rbx
  __int64 *v11; // r12
  __int64 *v12; // r13
  __int64 *v13; // r8
  __int64 *v14; // rax
  __int64 *v15; // rax
  _BYTE **v16; // rdx
  char *v17; // r8
  char v18; // cl
  __int64 *v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  char v25; // r13
  __int64 v26; // rdx
  char v27; // r12
  __int64 v28; // rdx
  char v29; // r15
  __int64 v30; // rdx
  char v31; // r14
  __int64 v32; // rdx
  char v33; // si
  __int64 v34; // rdx
  char v35; // di
  int v36; // eax
  int v37; // edx
  int v38; // ecx
  unsigned int v39; // ebx
  char v40; // [rsp+12Ch] [rbp-7Ch]
  int v41; // [rsp+130h] [rbp-78h]
  _QWORD *v42; // [rsp+138h] [rbp-70h]
  _QWORD *v43; // [rsp+140h] [rbp-68h]
  _QWORD *v44; // [rsp+148h] [rbp-60h]
  char v45; // [rsp+150h] [rbp-58h]
  char v46; // [rsp+154h] [rbp-54h]
  _QWORD *v47; // [rsp+158h] [rbp-50h]
  _QWORD *v48; // [rsp+160h] [rbp-48h]
  char v49; // [rsp+168h] [rbp-40h]
  _QWORD *Metadata; // [rsp+170h] [rbp-38h]
  _QWORD *v51; // [rsp+178h] [rbp-30h]
  _QWORD *v52; // [rsp+180h] [rbp-28h]
  char v53; // [rsp+188h] [rbp-20h]
  __int128 v54; // [rsp+190h] [rbp-18h] BYREF
  __int64 v55; // [rsp+1A0h] [rbp-8h]
  __int64 v56; // [rsp+1A8h] [rbp+0h]
  _QWORD *v57; // [rsp+1B0h] [rbp+8h]
  __int64 v58; // [rsp+1B8h] [rbp+10h]
  __int64 v59; // [rsp+1C0h] [rbp+18h]
  __int64 v60; // [rsp+1C8h] [rbp+20h]
  __int64 v61; // [rsp+1D0h] [rbp+28h]
  __int64 v62; // [rsp+1D8h] [rbp+30h]
  __int64 v63; // [rsp+1E0h] [rbp+38h]
  __int64 v64; // [rsp+1E8h] [rbp+40h]
  __int128 v65; // [rsp+1F0h] [rbp+48h] BYREF
  __int64 v66; // [rsp+200h] [rbp+58h]
  __int64 v67; // [rsp+208h] [rbp+60h]
  __int64 v68; // [rsp+210h] [rbp+68h]
  void *v69[4]; // [rsp+218h] [rbp+70h] BYREF
  void *v70[4]; // [rsp+238h] [rbp+90h] BYREF
  void *v71[4]; // [rsp+258h] [rbp+B0h] BYREF
  void *v72[4]; // [rsp+278h] [rbp+D0h] BYREF
  void *v73[4]; // [rsp+298h] [rbp+F0h] BYREF
  void *v74[4]; // [rsp+2B8h] [rbp+110h] BYREF
  void *v75[4]; // [rsp+2D8h] [rbp+130h] BYREF
  void *v76[4]; // [rsp+2F8h] [rbp+150h] BYREF
  void *v77[4]; // [rsp+318h] [rbp+170h] BYREF
  void *v78[4]; // [rsp+338h] [rbp+190h] BYREF
  void *v79[4]; // [rsp+358h] [rbp+1B0h] BYREF
  void *v80[4]; // [rsp+378h] [rbp+1D0h] BYREF
  void *v81[4]; // [rsp+398h] [rbp+1F0h] BYREF
  void *v82[4]; // [rsp+3B8h] [rbp+210h] BYREF
  void *v83[3]; // [rsp+3D8h] [rbp+230h] BYREF
  unsigned __int64 v84; // [rsp+3F0h] [rbp+248h]
  void *v85[3]; // [rsp+400h] [rbp+258h] BYREF
  unsigned __int64 v86; // [rsp+418h] [rbp+270h]
  void *v87[3]; // [rsp+428h] [rbp+280h] BYREF
  unsigned __int64 v88; // [rsp+440h] [rbp+298h]
  void *v89[3]; // [rsp+450h] [rbp+2A8h] BYREF
  unsigned __int64 v90; // [rsp+468h] [rbp+2C0h]
  void *v91[3]; // [rsp+478h] [rbp+2D0h] BYREF
  unsigned __int64 v92; // [rsp+490h] [rbp+2E8h]
  void *v93[3]; // [rsp+4A0h] [rbp+2F8h] BYREF
  unsigned __int64 v94; // [rsp+4B8h] [rbp+310h]
  void *v95[3]; // [rsp+4C8h] [rbp+320h] BYREF
  unsigned __int64 v96; // [rsp+4E0h] [rbp+338h]
  void *v97[3]; // [rsp+4F0h] [rbp+348h] BYREF
  unsigned __int64 v98; // [rsp+508h] [rbp+360h]
  void *v99[3]; // [rsp+518h] [rbp+370h] BYREF
  unsigned __int64 v100; // [rsp+530h] [rbp+388h]
  void *v101[3]; // [rsp+540h] [rbp+398h] BYREF
  unsigned __int64 v102; // [rsp+558h] [rbp+3B0h]
  void *v103[3]; // [rsp+568h] [rbp+3C0h] BYREF
  unsigned __int64 v104; // [rsp+580h] [rbp+3D8h]
  void *v105[3]; // [rsp+590h] [rbp+3E8h] BYREF
  unsigned __int64 v106; // [rsp+5A8h] [rbp+400h]
  void *v107[3]; // [rsp+5B8h] [rbp+410h] BYREF
  unsigned __int64 v108; // [rsp+5D0h] [rbp+428h]
  void *v109[5]; // [rsp+5E0h] [rbp+438h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+650h] [rbp+4A8h]

  v68 = -2LL;
  v5 = 0LL;
  v41 = 0;
  if ( (Microsoft_Windows_DiagTrackEnableBits & 4) == 0 )
    return;
  v65 = 0LL;
  v66 = 0LL;
  v54 = 0LL;
  v6 = a3[1];
  v7 = *a3;
  if ( v6 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    v41 = 0;
  }
  std::_Ptr_base<CHttpRequest>::_Reset0(&v54, v7, v6);
  Microsoft::Diagnostics::Utils::PopulateTriggerInfo(&v54, &v65);
  v8 = 7LL;
  if ( (Microsoft_Windows_DiagTrackEnableBits & 4) != 0 )
  {
    v82[3] = (void *)7;
    v82[2] = 0LL;
    LOWORD(v82[0]) = 0;
    std::wstring::assign(v82, (char *)L"_lastresumefromstandbytime", 0x1AuLL);
    v69[3] = (void *)7;
    v69[2] = 0LL;
    LOWORD(v69[0]) = 0;
    std::wstring::assign(v69, (char *)L"_lastresumefromhibernatetime", 0x1CuLL);
    v78[3] = (void *)7;
    v78[2] = 0LL;
    LOWORD(v78[0]) = 0;
    std::wstring::assign(v78, (char *)L"_lastdevicearrivalremovaltime", 0x1DuLL);
    v76[3] = (void *)7;
    v76[2] = 0LL;
    LOWORD(v76[0]) = 0;
    std::wstring::assign(v76, (char *)L"_lastlogontime", 0xEuLL);
    v74[3] = (void *)7;
    v74[2] = 0LL;
    LOWORD(v74[0]) = 0;
    std::wstring::assign(v74, (char *)L"_lastunlocktime", 0xFuLL);
    v72[3] = (void *)7;
    v72[2] = 0LL;
    LOWORD(v72[0]) = 0;
    std::wstring::assign(v72, (char *)L"_lastapplicationinstalltime", 0x1BuLL);
    v70[3] = (void *)7;
    v70[2] = 0LL;
    LOWORD(v70[0]) = 0;
    std::wstring::assign(v70, (char *)L"_lastsuccessfulrefreshtime", 0x1AuLL);
    v79[3] = (void *)7;
    v79[2] = 0LL;
    LOWORD(v79[0]) = 0;
    std::wstring::assign(v79, (char *)L"_lastabnormalshutdowntime", 0x19uLL);
    v75[3] = (void *)7;
    v75[2] = 0LL;
    LOWORD(v75[0]) = 0;
    std::wstring::assign(v75, (char *)L"_lastpowersourcechangetime", 0x1AuLL);
    v81[3] = (void *)7;
    v81[2] = 0LL;
    LOWORD(v81[0]) = 0;
    std::wstring::assign(v81, (char *)L"_iskerneldebuggerpresent", 0x18uLL);
    v73[3] = (void *)7;
    v73[2] = 0LL;
    LOWORD(v73[0]) = 0;
    std::wstring::assign(v73, (char *)L"_isescalationinprogress", 0x17uLL);
    v77[3] = (void *)7;
    v77[2] = 0LL;
    LOWORD(v77[0]) = 0;
    std::wstring::assign(v77, (char *)L"_isacon", 7uLL);
    v71[3] = (void *)7;
    v71[2] = 0LL;
    LOWORD(v71[0]) = 0;
    std::wstring::assign(v71, (char *)L"_lastboottime", 0xDuLL);
    v80[3] = (void *)7;
    v80[2] = 0LL;
    LOWORD(v80[0]) = 0;
    std::wstring::assign(v80, (char *)L"_timesinceosinstall", 0x13uLL);
    v9 = *a2;
    v55 = v9;
    Metadata = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                           (__int64)qword_180143740,
                           (__int64)v109,
                           (__int64)v82);
    v10 = (__int64 *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                       (__int64)qword_180143740,
                       (__int64)v105,
                       (__int64)v69);
    v64 = (__int64)v10;
    v5 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                     (__int64)qword_180143740,
                     (__int64)v101,
                     (__int64)v78);
    v57 = v5;
    v8 = Microsoft::Diagnostics::CMetadataEngine::QueryMetadata((__int64)qword_180143740, (__int64)v97, (__int64)v76);
    v61 = v8;
    v11 = (__int64 *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                       (__int64)qword_180143740,
                       (__int64)v93,
                       (__int64)v74);
    v59 = (__int64)v11;
    v12 = (__int64 *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                       (__int64)qword_180143740,
                       (__int64)v89,
                       (__int64)v72);
    v63 = (__int64)v12;
    v48 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                      (__int64)qword_180143740,
                      (__int64)v85,
                      (__int64)v70);
    v52 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                      (__int64)qword_180143740,
                      (__int64)v103,
                      (__int64)v79);
    v44 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                      (__int64)qword_180143740,
                      (__int64)v95,
                      (__int64)v75);
    v47 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                      (__int64)qword_180143740,
                      (__int64)v107,
                      (__int64)v81);
    v42 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                      (__int64)qword_180143740,
                      (__int64)v91,
                      (__int64)v73);
    v51 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                      (__int64)qword_180143740,
                      (__int64)v99,
                      (__int64)v77);
    v43 = (_QWORD *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                      (__int64)qword_180143740,
                      (__int64)v87,
                      (__int64)v71);
    v13 = (__int64 *)Microsoft::Diagnostics::CMetadataEngine::QueryMetadata(
                       (__int64)qword_180143740,
                       (__int64)v83,
                       (__int64)v80);
    v56 = (__int64)v13;
    v41 = 0xFFFFFFF;
    v67 = (*((_QWORD *)&v65 + 1) - (_QWORD)v65) / 552LL;
    if ( Metadata[3] >= 8uLL )
      Metadata = (_QWORD *)*Metadata;
    if ( (unsigned __int64)v10[3] >= 8 )
      v64 = *v10;
    if ( v5[3] >= 8uLL )
    {
      v5 = (_QWORD *)*v5;
      v57 = v5;
    }
    if ( *(_QWORD *)(v8 + 24) >= 8uLL )
    {
      v8 = *(_QWORD *)v8;
      v61 = v8;
    }
    if ( (unsigned __int64)v11[3] >= 8 )
      v59 = *v11;
    if ( (unsigned __int64)v12[3] >= 8 )
      v63 = *v12;
    if ( v48[3] >= 8uLL )
      v48 = (_QWORD *)*v48;
    if ( v52[3] >= 8uLL )
      v52 = (_QWORD *)*v52;
    if ( v44[3] >= 8uLL )
      v44 = (_QWORD *)*v44;
    if ( v47[3] >= 8uLL )
      v47 = (_QWORD *)*v47;
    if ( v42[3] >= 8uLL )
      v42 = (_QWORD *)*v42;
    if ( v51[3] >= 8uLL )
      v51 = (_QWORD *)*v51;
    if ( v43[3] >= 8uLL )
      v43 = (_QWORD *)*v43;
    if ( (unsigned __int64)v13[3] >= 8 )
      v56 = *v13;
    v14 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 72LL))(v9);
    v58 = (__int64)v14;
    if ( (unsigned __int64)v14[3] >= 8 )
      v58 = *v14;
    v15 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 64LL))(v9);
    v60 = (__int64)v15;
    if ( (unsigned __int64)v15[3] >= 8 )
      v60 = *v15;
    v16 = *(_BYTE ***)(*a3 + 32);
    v17 = v16[8];
    v18 = *v17;
    if ( *v17 == *v16[6] )
    {
      v40 = -3;
LABEL_43:
      v19 = (__int64 *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 48LL))(v9);
      v62 = (__int64)v19;
      if ( (unsigned __int64)v19[3] >= 8 )
        v62 = *v19;
      *(_QWORD *)&v54 = *a3;
      LOBYTE(v20) = -4;
      v49 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 152LL))(v9, v20);
      LOBYTE(v21) = -4;
      v53 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 144LL))(v9, v21);
      LOBYTE(v22) = -3;
      v46 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 152LL))(v9, v22);
      LOBYTE(v23) = -3;
      v45 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 144LL))(v9, v23);
      LOBYTE(v24) = -4;
      v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 120LL))(v9, v24);
      LOBYTE(v26) = -4;
      v27 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 112LL))(v9, v26);
      LOBYTE(v28) = -5;
      v29 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 120LL))(v9, v28);
      LOBYTE(v30) = -5;
      v31 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 112LL))(v9, v30);
      LOBYTE(v32) = -3;
      v33 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 120LL))(v9, v32);
      LOBYTE(v34) = -3;
      v35 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v9 + 112LL))(v9, v34);
      v36 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v55 + 32LL))(v55);
      Template_jjzqqqqqqqqqqczzzzzzzzzzzzzzzzqNR30(
        v38,
        v37,
        v36,
        v54,
        v62,
        v35,
        v33,
        v31,
        v29,
        v27,
        v25,
        v45,
        v46,
        v53,
        v49,
        v40,
        v60,
        v58,
        v56,
        (__int64)v43,
        (__int64)v51,
        (__int64)v42,
        (__int64)v47,
        (__int64)v44,
        (__int64)v52,
        (__int64)v48,
        v63,
        v59,
        v61,
        (__int64)v57,
        v64,
        (__int64)Metadata,
        v67,
        552,
        v65);
      v5 = 0LL;
      v8 = 7LL;
      goto LABEL_47;
    }
    if ( v18 == *v16[2] )
    {
      v40 = -5;
      goto LABEL_43;
    }
    if ( v18 == *v16[4] )
    {
      v40 = -4;
      goto LABEL_43;
    }
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      136LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\scenariostatemodel.cpp",
      (const char *)0x139F);
  }
LABEL_47:
  v39 = v41;
  if ( (v41 & 0x8000000) != 0 )
  {
    v39 = v41 & 0xF7FFFFFF;
    if ( v84 >= 8 )
      operator delete(v83[0]);
    v84 = v8;
    v83[2] = v5;
    LOWORD(v83[0]) = (_WORD)v5;
  }
  if ( (v39 & 0x4000000) != 0 )
  {
    v39 &= ~0x4000000u;
    if ( v88 >= 8 )
      operator delete(v87[0]);
    v88 = v8;
    v87[2] = v5;
    LOWORD(v87[0]) = (_WORD)v5;
  }
  if ( (v39 & 0x2000000) != 0 )
  {
    v39 &= ~0x2000000u;
    if ( v100 >= 8 )
      operator delete(v99[0]);
    v100 = v8;
    v99[2] = v5;
    LOWORD(v99[0]) = (_WORD)v5;
  }
  if ( (v39 & 0x1000000) != 0 )
  {
    v39 &= ~0x1000000u;
    if ( v92 >= 8 )
      operator delete(v91[0]);
    v92 = v8;
    v91[2] = v5;
    LOWORD(v91[0]) = (_WORD)v5;
  }
  if ( (v39 & 0x800000) != 0 )
  {
    v39 &= ~0x800000u;
    if ( v108 >= 8 )
      operator delete(v107[0]);
    v108 = v8;
    v107[2] = v5;
    LOWORD(v107[0]) = (_WORD)v5;
  }
  if ( (v39 & 0x400000) != 0 )
  {
    v39 &= ~0x400000u;
    if ( v96 >= 8 )
      operator delete(v95[0]);
    v96 = v8;
    v95[2] = v5;
    LOWORD(v95[0]) = (_WORD)v5;
  }
  if ( (v39 & 0x200000) != 0 )
  {
    v39 &= ~0x200000u;
    if ( v104 >= 8 )
      operator delete(v103[0]);
    v104 = v8;
    v103[2] = v5;
    LOWORD(v103[0]) = (_WORD)v5;
  }
  if ( (v39 & 0x100000) != 0 )
  {
    v39 &= ~0x100000u;
    if ( v86 >= 8 )
      operator delete(v85[0]);
    v86 = v8;
    v85[2] = v5;
    LOWORD(v85[0]) = (_WORD)v5;
  }
  if ( (v39 & 0x80000) != 0 )
  {
    v39 &= ~0x80000u;
    if ( v90 >= 8 )
      operator delete(v89[0]);
    v90 = v8;
    v89[2] = v5;
    LOWORD(v89[0]) = (_WORD)v5;
  }
  if ( (v39 & 0x40000) != 0 )
  {
    v39 &= ~0x40000u;
    if ( v94 >= 8 )
      operator delete(v93[0]);
    v94 = v8;
    v93[2] = v5;
    LOWORD(v93[0]) = (_WORD)v5;
  }
  if ( (v39 & 0x20000) != 0 )
  {
    v39 &= ~0x20000u;
    if ( v98 >= 8 )
      operator delete(v97[0]);
    v98 = v8;
    v97[2] = v5;
    LOWORD(v97[0]) = (_WORD)v5;
  }
  if ( (v39 & 0x10000) != 0 )
  {
    if ( v102 >= 8 )
      operator delete(v101[0]);
    v102 = v8;
    v101[2] = v5;
    LOWORD(v101[0]) = (_WORD)v5;
  }
  if ( (v39 & 0x8000) != 0 )
  {
    LOWORD(v39) = v39 & 0x7FFF;
    if ( v106 >= 8 )
      operator delete(v105[0]);
    v106 = v8;
    v105[2] = v5;
    LOWORD(v105[0]) = (_WORD)v5;
  }
  if ( (v39 & 0x4000) != 0 )
  {
    LOWORD(v39) = v39 & 0xBFFF;
    std::wstring::_Tidy(v109, 1, 0LL);
  }
  if ( (v39 & 0x2000) != 0 )
  {
    LOWORD(v39) = v39 & 0xDFFF;
    std::wstring::_Tidy(v80, 1, 0LL);
  }
  if ( (v39 & 0x1000) != 0 )
  {
    LOWORD(v39) = v39 & 0xEFFF;
    std::wstring::_Tidy(v71, 1, 0LL);
  }
  if ( (v39 & 0x800) != 0 )
  {
    LOWORD(v39) = v39 & 0xF7FF;
    std::wstring::_Tidy(v77, 1, 0LL);
  }
  if ( (v39 & 0x400) != 0 )
  {
    LOWORD(v39) = v39 & 0xFBFF;
    std::wstring::_Tidy(v73, 1, 0LL);
  }
  if ( (v39 & 0x200) != 0 )
  {
    LOWORD(v39) = v39 & 0xFDFF;
    std::wstring::_Tidy(v81, 1, 0LL);
  }
  if ( (v39 & 0x100) != 0 )
    std::wstring::_Tidy(v75, 1, 0LL);
  if ( (v39 & 0x80u) != 0 )
  {
    LOBYTE(v39) = v39 & 0x7F;
    std::wstring::_Tidy(v79, 1, 0LL);
  }
  if ( (v39 & 0x40) != 0 )
  {
    LOBYTE(v39) = v39 & 0xBF;
    std::wstring::_Tidy(v70, 1, 0LL);
  }
  if ( (v39 & 0x20) != 0 )
  {
    LOBYTE(v39) = v39 & 0xDF;
    std::wstring::_Tidy(v72, 1, 0LL);
  }
  if ( (v39 & 0x10) != 0 )
  {
    LOBYTE(v39) = v39 & 0xEF;
    std::wstring::_Tidy(v74, 1, 0LL);
  }
  if ( (v39 & 8) != 0 )
  {
    LOBYTE(v39) = v39 & 0xF7;
    std::wstring::_Tidy(v76, 1, 0LL);
  }
  if ( (v39 & 4) != 0 )
  {
    LOBYTE(v39) = v39 & 0xFB;
    std::wstring::_Tidy(v78, 1, 0LL);
  }
  if ( (v39 & 2) != 0 )
  {
    LOBYTE(v39) = v39 & 0xFD;
    std::wstring::_Tidy(v69, 1, 0LL);
  }
  if ( (v39 & 1) != 0 )
    std::wstring::_Tidy(v82, 1, 0LL);
  if ( (_QWORD)v65 )
    operator delete((void *)v65);
}
