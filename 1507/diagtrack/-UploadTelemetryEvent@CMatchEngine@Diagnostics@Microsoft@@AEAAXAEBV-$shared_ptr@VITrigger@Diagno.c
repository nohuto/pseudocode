/*
 * XREFs of ?UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180066ACC
 * Callers:
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180065974 (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180005928 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?push_back@?$vector@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@2@@Z @ 0x180017C10 (-push_back@-$vector@V-$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shar.c)
 *     ??A?$map@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@1@$$QEAE@Z @ 0x180017D50 (--A-$map@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U-$less@E@2@V-$allocator@U-$pair@$$.c)
 *     ??$_Resetp@VCTransition@Diagnostics@Microsoft@@@?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@AEAAXPEAVCTransition@Diagnostics@Microsoft@@@Z @ 0x18001A030 (--$_Resetp@VCTransition@Diagnostics@Microsoft@@@-$shared_ptr@VCTransition@Diagnostics@Microsoft@.c)
 *     ?GetActiveState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@XZ @ 0x18001DC70 (-GetActiveState@CScenarioStateModel@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VCState@Diagnosti.c)
 *     ??$_Resetp@VCInFlightScenario@Diagnostics@Microsoft@@@?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEAAXPEAVCInFlightScenario@Diagnostics@Microsoft@@@Z @ 0x180057B14 (--$_Resetp@VCInFlightScenario@Diagnostics@Microsoft@@@-$shared_ptr@VCInFlightScenario@Diagnostic.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x18006295C (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 *     ??$make_shared@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@YA?AV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@0@XZ @ 0x180069228 (--$make_shared@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@YA-AV-$shared_ptr@VCScenarioSta.c)
 *     ??$make_shared@VCTelemetryScenarioDef@Diagnostics@Microsoft@@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@std@@YA?AV?$shared_ptr@VCTelemetryScenarioDef@Diagnostics@Microsoft@@@0@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@0@@Z @ 0x1800692C4 (--$make_shared@VCTelemetryScenarioDef@Diagnostics@Microsoft@@AEAV-$shared_ptr@VCScenarioStateMod.c)
 *     ??0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18006C7F8 (--0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V-$shared_ptr@VIScenarioDef@Diagnostics@Microso.c)
 *     ?ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18006D2C4 (-ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall Microsoft::Diagnostics::CMatchEngine::UploadTelemetryEvent(__int64 a1, __int64 *a2)
{
  _QWORD *v4; // rax
  __int64 *v5; // rax
  __int64 v6; // r8
  __int64 v7; // rdx
  _QWORD *v8; // rdi
  _QWORD *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rcx
  _QWORD *v18; // rbx
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // r8
  _QWORD *ActiveState; // rax
  GUID *v23; // rbx
  _QWORD *v24; // rax
  Microsoft::Diagnostics::CInFlightScenario *v25; // rax
  volatile signed __int32 *v26; // rdi
  __int64 v27; // rdi
  __int64 v28; // r8
  __int64 v29; // rdx
  __int64 v30; // rdi
  wil *v31; // rcx
  unsigned int v32; // eax
  char v33[8]; // [rsp+20h] [rbp-1B8h] BYREF
  GUID *v34; // [rsp+28h] [rbp-1B0h]
  __int128 v35; // [rsp+30h] [rbp-1A8h] BYREF
  __int128 v36; // [rsp+40h] [rbp-198h] BYREF
  int v37; // [rsp+50h] [rbp-188h]
  __int128 v38; // [rsp+58h] [rbp-180h] BYREF
  __int128 v39; // [rsp+68h] [rbp-170h] BYREF
  __int128 v40; // [rsp+78h] [rbp-160h] BYREF
  __int128 v41; // [rsp+88h] [rbp-150h] BYREF
  __int64 v42[2]; // [rsp+98h] [rbp-140h] BYREF
  __int128 v43; // [rsp+A8h] [rbp-130h] BYREF
  __int128 v44; // [rsp+B8h] [rbp-120h] BYREF
  _QWORD v45[2]; // [rsp+C8h] [rbp-110h] BYREF
  __int128 v46; // [rsp+D8h] [rbp-100h] BYREF
  __int128 v47; // [rsp+E8h] [rbp-F0h] BYREF
  __int128 v48; // [rsp+F8h] [rbp-E0h] BYREF
  __int128 v49; // [rsp+108h] [rbp-D0h] BYREF
  __int128 v50; // [rsp+118h] [rbp-C0h] BYREF
  __int128 v51; // [rsp+128h] [rbp-B0h] BYREF
  __int128 v52; // [rsp+138h] [rbp-A0h] BYREF
  _QWORD v53[2]; // [rsp+148h] [rbp-90h] BYREF
  __int128 v54; // [rsp+158h] [rbp-80h] BYREF
  __int64 v55; // [rsp+168h] [rbp-70h]
  _BYTE v56[8]; // [rsp+170h] [rbp-68h] BYREF
  volatile signed __int32 *v57; // [rsp+178h] [rbp-60h]
  __int128 v58; // [rsp+180h] [rbp-58h]
  __int64 v59; // [rsp+190h] [rbp-48h]
  void *v60[3]; // [rsp+198h] [rbp-40h] BYREF
  unsigned __int64 v61; // [rsp+1B0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+1D8h] [rbp+0h]

  v55 = -2LL;
  v37 = 0;
  try
  {
    v54 = 0LL;
    v58 = 0LL;
    v59 = 0LL;
    std::make_shared<Microsoft::Diagnostics::CScenarioStateModel>(v42);
    v4 = operator new(0x60uLL);
    if ( v4 )
    {
      *v4 = 0LL;
      v4[1] = 0LL;
      v4[5] = 7LL;
      v4[4] = 0LL;
      *((_WORD *)v4 + 8) = 0;
      v4[7] = 0LL;
      v4[8] = 0LL;
      v4[9] = 0LL;
      v4[10] = 0LL;
      v4[11] = 0LL;
    }
    else
    {
      v4 = 0LL;
    }
    v36 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CTransition>::_Resetp<Microsoft::Diagnostics::CTransition>(
      &v36,
      (Microsoft::Diagnostics::CTransition *)v4);
    v33[0] = -3;
    v5 = std::map<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>::operator[](
           (__int64 **)(v42[0] + 80),
           v33);
    v38 = 0LL;
    v6 = v5[1];
    v7 = *v5;
    if ( v6 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 8));
    std::_Ptr_base<CHttpRequest>::_Reset0(&v38, v7, v6);
    v8 = (_QWORD *)v36;
    v9 = (_QWORD *)(v36 + 56);
    v41 = 0LL;
    v10 = *((_QWORD *)&v38 + 1);
    if ( *((_QWORD *)&v38 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v38 + 1) + 8LL));
      v8 = (_QWORD *)v36;
      v10 = *((_QWORD *)&v38 + 1);
    }
    std::_Ptr_base<CHttpRequest>::_Reset0(&v41, v38, v10);
    v11 = *((_QWORD *)&v41 + 1);
    *((_QWORD *)&v41 + 1) = v9[1];
    v9[1] = v11;
    v12 = v41;
    *(_QWORD *)&v41 = *v9;
    *v9 = v12;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v41);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v38);
    v40 = 0LL;
    v13 = a2[1];
    v14 = *a2;
    if ( v13 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v13 + 8));
      v8 = (_QWORD *)v36;
    }
    std::_Ptr_base<CHttpRequest>::_Reset0(&v40, v14, v13);
    v39 = 0LL;
    v15 = *((_QWORD *)&v40 + 1);
    if ( *((_QWORD *)&v40 + 1) )
    {
      _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v40 + 1) + 8LL));
      v8 = (_QWORD *)v36;
      v15 = *((_QWORD *)&v40 + 1);
    }
    std::_Ptr_base<CHttpRequest>::_Reset0(&v39, v40, v15);
    v16 = *((_QWORD *)&v39 + 1);
    *((_QWORD *)&v39 + 1) = v8[1];
    v8[1] = v16;
    v17 = v39;
    *(_QWORD *)&v39 = *v8;
    *v8 = v17;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v39);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v40);
    v61 = 7LL;
    v60[2] = 0LL;
    LOWORD(v60[0]) = 0;
    std::wstring::assign(v60, (char *)L"T0", aT0[0] != 0 ? 2 : 0);
    v18 = v8 + 2;
    if ( v8 + 2 != v60 )
      std::wstring::assign((void **)v8 + 2, v60, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
    if ( v8[5] >= 8uLL )
      v18 = (_QWORD *)*v18;
    v19 = 0xCBF29CE484222325uLL;
    v20 = 0LL;
    v21 = 2LL * v8[4];
    if ( v21 )
    {
      do
        v19 = 0x100000001B3LL * (*((unsigned __int8 *)v18 + v20++) ^ v19);
      while ( v20 < v21 );
    }
    v8[6] = HIDWORD(v19) ^ v19;
    if ( v61 >= 8 )
      operator delete(v60[0]);
    ActiveState = Microsoft::Diagnostics::CScenarioStateModel::GetActiveState(v42[0], v53);
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CTransition>>::push_back(
      (_QWORD *)(*ActiveState + 8LL),
      (__int64 *)&v36);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v53);
    v23 = (GUID *)operator new(0x40uLL);
    v34 = v23;
    if ( v23 )
    {
      v24 = (_QWORD *)std::make_shared<Microsoft::Diagnostics::CTelemetryScenarioDef,std::shared_ptr<Microsoft::Diagnostics::CScenarioStateModel> &>(
                        v56,
                        v42);
      v37 = 1;
      v45[0] = *v24;
      v45[1] = v24[1];
      *v24 = 0LL;
      v24[1] = 0LL;
      v25 = (Microsoft::Diagnostics::CInFlightScenario *)Microsoft::Diagnostics::CInFlightScenario::CInFlightScenario(
                                                           v23,
                                                           v45);
    }
    else
    {
      v25 = 0LL;
    }
    v35 = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>::_Resetp<Microsoft::Diagnostics::CInFlightScenario>(
      &v35,
      v25);
    if ( (v37 & 1) != 0 )
    {
      v26 = v57;
      if ( v57 )
      {
        if ( _InterlockedExchangeAdd(v57 + 2, 0xFFFFFFFF) == 1 )
        {
          (**(void (__fastcall ***)(volatile signed __int32 *))v26)(v26);
          if ( _InterlockedExchangeAdd(v26 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 8LL))(v26);
        }
      }
    }
    if ( *(_BYTE *)(a1 + 33) && *(_QWORD *)(a1 + 40) )
    {
      v43 = 0LL;
      v27 = *((_QWORD *)&v35 + 1);
      if ( *((_QWORD *)&v35 + 1) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v35 + 1) + 8LL));
        v27 = *((_QWORD *)&v35 + 1);
      }
      std::_Ptr_base<CHttpRequest>::_Reset0(&v43, v35, v27);
      v47 = 0LL;
      std::_Ptr_base<CHttpRequest>::_Reset0(&v47, 0LL, 0LL);
      (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(a1 + 40))(9LL, &v47, &v43);
    }
    else
    {
      v27 = *((_QWORD *)&v35 + 1);
    }
    v50 = 0LL;
    v28 = a2[1];
    v29 = *a2;
    if ( v28 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v28 + 8));
      v27 = *((_QWORD *)&v35 + 1);
    }
    std::_Ptr_base<CHttpRequest>::_Reset0(&v50, v29, v28);
    if ( (unsigned __int8)Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger(v35, &v50) )
    {
      if ( *(_BYTE *)(a1 + 33) )
      {
        if ( *(_QWORD *)(a1 + 40) )
        {
          v49 = 0LL;
          if ( v27 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
            v27 = *((_QWORD *)&v35 + 1);
          }
          std::_Ptr_base<CHttpRequest>::_Reset0(&v49, v35, v27);
          v52 = 0LL;
          std::_Ptr_base<CHttpRequest>::_Reset0(&v52, 0LL, 0LL);
          (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(a1 + 40))(10LL, &v52, &v49);
          v51 = 0LL;
          if ( v27 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
            v27 = *((_QWORD *)&v35 + 1);
          }
          std::_Ptr_base<CHttpRequest>::_Reset0(&v51, v35, v27);
          v44 = 0LL;
          std::_Ptr_base<CHttpRequest>::_Reset0(&v44, 0LL, 0LL);
          (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(a1 + 40))(11LL, &v44, &v51);
        }
      }
      else
      {
        v46 = 0LL;
        if ( v27 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v27 + 8));
          v27 = *((_QWORD *)&v35 + 1);
        }
        std::_Ptr_base<CHttpRequest>::_Reset0(&v46, v35, v27);
        v48 = 0LL;
        std::_Ptr_base<CHttpRequest>::_Reset0(&v48, 0LL, 0LL);
        Microsoft::Diagnostics::CAsimovUploader::UploadScenario(qword_180143748, &v48, (__int64 *)&v46);
      }
    }
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v35);
    if ( *((_QWORD *)&v36 + 1) )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*((_QWORD *)&v36 + 1) + 8LL), 0xFFFFFFFF) == 1 )
      {
        v30 = *((_QWORD *)&v36 + 1);
        (***((void (__fastcall ****)(_QWORD))&v36 + 1))(*((_QWORD *)&v36 + 1));
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v30 + 12), 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(_QWORD))(**((_QWORD **)&v36 + 1) + 8LL))(*((_QWORD *)&v36 + 1));
      }
    }
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v42);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v54);
  }
  catch ( ... )
  {
    v32 = wil::ResultFromCaughtException(v31);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      478LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\matchengine.cpp",
      (const char *)v32);
  }
}
