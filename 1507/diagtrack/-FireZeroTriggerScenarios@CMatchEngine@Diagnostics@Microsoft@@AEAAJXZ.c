/*
 * XREFs of ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800688BC
 * Callers:
 *     ?StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ @ 0x180068A78 (-StartMatchEngine@CMatchEngine@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?GetActionableZeroTriggerScenarios@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@XZ @ 0x180040910 (-GetActionableZeroTriggerScenarios@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@V-$sh.c)
 *     ??$_Resetp@VCInFlightScenario@Diagnostics@Microsoft@@@?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEAAXPEAVCInFlightScenario@Diagnostics@Microsoft@@@Z @ 0x180057B14 (--$_Resetp@VCInFlightScenario@Diagnostics@Microsoft@@@-$shared_ptr@VCInFlightScenario@Diagnostic.c)
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800673AC (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 *     ??0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18006C7F8 (--0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V-$shared_ptr@VIScenarioDef@Diagnostics@Microso.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::CMatchEngine::FireZeroTriggerScenarios(
        Microsoft::Diagnostics::CMatchEngine *this)
{
  __int64 *v2; // rdi
  Microsoft::Diagnostics::CInFlightScenario *v3; // rax
  GUID *v4; // rsi
  __int64 v5; // r8
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // rdx
  wil *v10; // rcx
  __int64 *v11; // rbx
  _QWORD *v12; // r14
  _QWORD *v13; // rsi
  __int64 result; // rax
  __int128 v15; // [rsp+28h] [rbp-70h] BYREF
  __int128 v16; // [rsp+38h] [rbp-60h] BYREF
  __int128 v17; // [rsp+48h] [rbp-50h] BYREF
  __int128 v18; // [rsp+58h] [rbp-40h] BYREF
  void *v19; // [rsp+68h] [rbp-30h] BYREF
  _QWORD *v20; // [rsp+70h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]
  unsigned int v23; // [rsp+A8h] [rbp+10h]

  try
  {
    Microsoft::Diagnostics::CScenarioManager::GetActionableZeroTriggerScenarios((__int64)qword_1801436D0, &v19);
    v13 = v19;
    v11 = (__int64 *)v19;
    v12 = v20;
    v2 = v20;
    while ( v11 != v2 )
    {
      v3 = (Microsoft::Diagnostics::CInFlightScenario *)operator new(0x40uLL);
      v4 = (GUID *)v3;
      if ( v3 )
      {
        v16 = 0LL;
        v5 = v11[1];
        v6 = *v11;
        if ( v5 )
          _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
        std::_Ptr_base<CHttpRequest>::_Reset0(&v16, v6, v5);
        v3 = (Microsoft::Diagnostics::CInFlightScenario *)Microsoft::Diagnostics::CInFlightScenario::CInFlightScenario(
                                                            v4,
                                                            &v16);
      }
      v15 = 0LL;
      std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>::_Resetp<Microsoft::Diagnostics::CInFlightScenario>(
        &v15,
        v3);
      if ( *((_BYTE *)this + 33) && *((_QWORD *)this + 5) )
      {
        v17 = 0LL;
        v7 = *((_QWORD *)&v15 + 1);
        if ( *((_QWORD *)&v15 + 1) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v15 + 1) + 8LL));
          v7 = *((_QWORD *)&v15 + 1);
        }
        std::_Ptr_base<CHttpRequest>::_Reset0(&v17, v15, v7);
        v18 = 0LL;
        v8 = v11[1];
        v9 = *v11;
        if ( v8 )
          _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
        std::_Ptr_base<CHttpRequest>::_Reset0(&v18, v9, v8);
        (*((void (__fastcall **)(_QWORD, __int128 *, __int128 *))this + 5))(0LL, &v18, &v17);
      }
      GetSystemTimeAsFileTime((LPFILETIME)(v15 + 24));
      Microsoft::Diagnostics::CMatchEngine::CheckScenarioSinkStates((__int64)this, v11, (__int64 *)&v15);
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v15);
      v11 += 2;
      v12 = v20;
      v13 = v19;
    }
    if ( v13 )
    {
      if ( v13 != v12 )
      {
        do
        {
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v13);
          v13 += 2;
        }
        while ( v13 != v12 );
        v13 = v19;
      }
      operator delete(v13);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    v23 = wil::ResultFromCaughtException(v10);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      759LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\matchengine.cpp",
      (const char *)v23);
    return v23;
  }
  return result;
}
