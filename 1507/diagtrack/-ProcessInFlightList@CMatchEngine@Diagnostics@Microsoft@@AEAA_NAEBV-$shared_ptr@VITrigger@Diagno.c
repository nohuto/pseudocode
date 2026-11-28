/*
 * XREFs of ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180066780
 * Callers:
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180065974 (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$_Resetp@VITrigger@Diagnostics@Microsoft@@@?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAAXPEAVITrigger@Diagnostics@Microsoft@@@Z @ 0x180007C30 (--$_Resetp@VITrigger@Diagnostics@Microsoft@@@-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 *     ?_Xran@?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@IEBAXXZ @ 0x18004D980 (-_Xran@-$vector@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@.c)
 *     ?AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18006719C (-AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VIScenarioDef@.c)
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800673AC (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 *     ??A?$map@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAAAEAV?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@1@AEBU_GUID@@@Z @ 0x180068FAC (--A-$map@U_GUID@@V-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allo.c)
 *     ?erase@?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800690EC (-erase@-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 *     ?ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18006D2C4 (-ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall Microsoft::Diagnostics::CMatchEngine::ProcessInFlightList(__int64 a1, __int64 *a2, __int64 *a3)
{
  __int64 v5; // rax
  __int64 **v6; // r15
  char v7; // di
  int v8; // edx
  __int64 v9; // rcx
  int v10; // eax
  unsigned __int64 v11; // rsi
  __int64 v12; // r12
  __int64 v13; // rbx
  __int64 *v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // rdx
  __int64 v19; // rdi
  __int64 v20; // r8
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rdx
  __int64 *i; // rbx
  __int64 v25; // r9
  _BYTE **v26; // rcx
  char v27; // dl
  __int64 v28; // r8
  __int128 v30; // [rsp+20h] [rbp-89h] BYREF
  __int128 v31; // [rsp+38h] [rbp-71h] BYREF
  __int128 v32; // [rsp+48h] [rbp-61h] BYREF
  __int128 v33; // [rsp+58h] [rbp-51h] BYREF
  __int128 v34; // [rsp+68h] [rbp-41h] BYREF
  __int64 v35; // [rsp+78h] [rbp-31h]
  __int128 v36; // [rsp+80h] [rbp-29h] BYREF
  __int128 v37; // [rsp+90h] [rbp-19h] BYREF
  __int128 v38; // [rsp+A0h] [rbp-9h] BYREF
  char v39[8]; // [rsp+B0h] [rbp+7h] BYREF
  __int64 v40; // [rsp+B8h] [rbp+Fh]
  char v41; // [rsp+110h] [rbp+67h]
  __int64 v43; // [rsp+120h] [rbp+77h]
  __int64 v44; // [rsp+128h] [rbp+7Fh]

  v40 = -2LL;
  v5 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 32LL))(*a3);
  v6 = (__int64 **)std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,lessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>>::operator[](
                     a1 + 16,
                     v5);
  v41 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a3 + 280LL))(*a3);
  Microsoft::Diagnostics::CMatchEngine::AgeOutExpiredScenarios(a1, a3);
  v7 = 0;
  v8 = 0;
  v9 = ((char *)v6[1] - (char *)*v6) >> 4;
  v10 = 1;
  if ( v41 == 2 )
  {
    v8 = v9 - 1;
    v10 = -1;
    LODWORD(v9) = -1;
  }
  v11 = v8;
  v35 = (int)v9;
  if ( v8 != (__int64)(int)v9 )
  {
    v44 = v10;
    v12 = 16LL * v8;
    v13 = 16LL * v10;
    v43 = v13;
    do
    {
      v14 = *v6;
      if ( ((char *)v6[1] - (char *)*v6) >> 4 <= v11 )
        std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Xran();
      v30 = 0LL;
      v15 = *(__int64 *)((char *)v14 + v12 + 8);
      v16 = *(__int64 *)((char *)v14 + v12);
      if ( v15 )
        _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(&v30, v16, v15);
      v31 = 0LL;
      v17 = a2[1];
      v18 = *a2;
      if ( v17 )
        _InterlockedIncrement((volatile signed __int32 *)(v17 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(&v31, v18, v17);
      if ( (unsigned __int8)Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger(v30, &v31) )
      {
        if ( *(_BYTE *)(a1 + 33) && *(_QWORD *)(a1 + 40) )
        {
          v33 = 0LL;
          v19 = *((_QWORD *)&v30 + 1);
          if ( *((_QWORD *)&v30 + 1) )
          {
            _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v30 + 1) + 8LL));
            v19 = *((_QWORD *)&v30 + 1);
          }
          std::_Ptr_base<CHttpRequest>::_Reset0(&v33, v30, v19);
          v32 = 0LL;
          v20 = a3[1];
          v21 = *a3;
          if ( v20 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v20 + 8));
            v19 = *((_QWORD *)&v30 + 1);
          }
          std::_Ptr_base<CHttpRequest>::_Reset0(&v32, v21, v20);
          (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(a1 + 40))(1LL, &v32, &v33);
        }
        else
        {
          v19 = *((_QWORD *)&v30 + 1);
        }
        while ( 1 )
        {
          v34 = 0LL;
          std::shared_ptr<Microsoft::Diagnostics::ITrigger>::_Resetp<Microsoft::Diagnostics::ITrigger>(&v34);
          if ( !(unsigned __int8)Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger(v30, &v34) )
            break;
          if ( *(_BYTE *)(a1 + 33) && *(_QWORD *)(a1 + 40) )
          {
            v36 = 0LL;
            if ( v19 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
              v19 = *((_QWORD *)&v30 + 1);
            }
            std::_Ptr_base<CHttpRequest>::_Reset0(&v36, v30, v19);
            v37 = 0LL;
            v22 = a3[1];
            v23 = *a3;
            if ( v22 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v22 + 8));
              v19 = *((_QWORD *)&v30 + 1);
            }
            std::_Ptr_base<CHttpRequest>::_Reset0(&v37, v23, v22);
            (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(a1 + 40))(2LL, &v37, &v36);
          }
        }
        Microsoft::Diagnostics::CMatchEngine::CheckScenarioSinkStates(a1, a3, &v30);
        v7 = 1;
        if ( (unsigned __int8)(v41 - 1) <= 1u )
        {
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v30);
          break;
        }
        v13 = v43;
      }
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v30);
      v11 += v44;
      v12 += v13;
    }
    while ( v11 != v35 );
  }
  for ( i = *v6; i != v6[1]; i += 2 )
  {
    v25 = *i;
    v26 = *(_BYTE ***)(*i + 32);
    v27 = *v26[8];
    if ( v27 == *v26[6] || v27 == *v26[4] || v27 == *v26[2] )
    {
      v38 = 0LL;
      v28 = i[1];
      if ( v28 )
        _InterlockedIncrement((volatile signed __int32 *)(v28 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(&v38, v25, v28);
      i -= 2;
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>::erase(v6, v39, i + 2);
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v38);
    }
  }
  return v7 != 0;
}
