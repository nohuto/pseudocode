/*
 * XREFs of ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800661CC
 * Callers:
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180065974 (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$_Resetp@VITrigger@Diagnostics@Microsoft@@@?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAAXPEAVITrigger@Diagnostics@Microsoft@@@Z @ 0x180007C30 (--$_Resetp@VITrigger@Diagnostics@Microsoft@@@-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@.c)
 *     ??$_Resetp@VCInFlightScenario@Diagnostics@Microsoft@@@?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEAAXPEAVCInFlightScenario@Diagnostics@Microsoft@@@Z @ 0x180057B14 (--$_Resetp@VCInFlightScenario@Diagnostics@Microsoft@@@-$shared_ptr@VCInFlightScenario@Diagnostic.c)
 *     ?CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x1800673AC (-CheckScenarioSinkStates@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VIScenarioDe.c)
 *     ??A?$map@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAAAEAV?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@1@AEBU_GUID@@@Z @ 0x180068FAC (--A-$map@U_GUID@@V-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allo.c)
 *     ?erase@?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800690EC (-erase@-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 *     ?IsSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18006A9C4 (-IsSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagno.c)
 *     ??0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18006C7F8 (--0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V-$shared_ptr@VIScenarioDef@Diagnostics@Microso.c)
 *     ?ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18006D2C4 (-ApplyTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA_NV-$shared_ptr@VITrigger@Diagnostics.c)
 *     ??2@YAPEAX_K@Z @ 0x1800DCF20 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CMatchEngine::GenerateNewInFlightScenario(
        __int64 a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4)
{
  __int64 v8; // rsi
  __int64 v9; // rax
  _QWORD *v10; // rax
  unsigned __int64 v11; // rdi
  __int64 v12; // r8
  __int64 v13; // rdx
  GUID *v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rdx
  Microsoft::Diagnostics::CInFlightScenario *v17; // rax
  __int64 v18; // rdi
  __int64 v19; // r8
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // rdx
  __int64 v23; // r8
  __int64 v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 **v28; // r15
  unsigned __int64 v29; // rsi
  unsigned __int8 i; // al
  __int64 *v31; // rax
  __int64 v32; // r8
  __int64 v33; // rdx
  char v34; // al
  __int64 v35; // rsi
  TraceLoggingHProvider v36; // rcx
  LPCGUID v37; // r8
  LPCGUID v38; // r9
  __int128 v40; // [rsp+30h] [rbp-D0h] BYREF
  int v41; // [rsp+48h] [rbp-B8h] BYREF
  int v42; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v43; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v44; // [rsp+68h] [rbp-98h] BYREF
  __int128 v45; // [rsp+78h] [rbp-88h] BYREF
  int v46; // [rsp+88h] [rbp-78h]
  __int128 v47; // [rsp+90h] [rbp-70h] BYREF
  __int128 v48; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v49; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v50; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v51; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v52; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v53; // [rsp+F0h] [rbp-10h] BYREF
  _QWORD v54[2]; // [rsp+100h] [rbp+0h] BYREF
  __int128 v55; // [rsp+110h] [rbp+10h] BYREF
  char v56[8]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v57; // [rsp+128h] [rbp+28h]
  GUID *v58; // [rsp+130h] [rbp+30h]
  char pData[32]; // [rsp+140h] [rbp+40h] BYREF
  __int64 v60; // [rsp+160h] [rbp+60h]
  __int64 v61; // [rsp+168h] [rbp+68h]
  __int64 v62; // [rsp+170h] [rbp+70h]
  __int64 v63; // [rsp+178h] [rbp+78h]
  int *v64; // [rsp+180h] [rbp+80h]
  __int64 v65; // [rsp+188h] [rbp+88h]
  int *v66; // [rsp+190h] [rbp+90h]
  __int64 v67; // [rsp+198h] [rbp+98h]

  v57 = -2LL;
  v46 = 0;
  if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)*a4 + 280LL))(*a4) != 1
    || (v8 = *a4,
        v9 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a4 + 32LL))(*a4),
        v10 = (_QWORD *)std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,lessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>>::operator[](
                          a1 + 16,
                          v9),
        v11 = (__int64)(v10[1] - *v10) >> 4,
        v11 < (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v8 + 296LL))(v8)) )
  {
    (*(void (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)*a4 + 216LL))(*a4, v54);
    v48 = 0LL;
    v12 = a3[1];
    v13 = *a3;
    if ( v12 )
      _InterlockedIncrement((volatile signed __int32 *)(v12 + 8));
    std::_Ptr_base<CHttpRequest>::_Reset0(&v48, v13, v12);
    if ( (unsigned __int8)Microsoft::Diagnostics::CScenarioStateModel::IsSourceTrigger(v54[0], &v48) )
    {
      v14 = (GUID *)operator new(0x40uLL);
      v58 = v14;
      if ( v14 )
      {
        v52 = 0LL;
        v15 = a4[1];
        v16 = *a4;
        if ( v15 )
          _InterlockedIncrement((volatile signed __int32 *)(v15 + 8));
        std::_Ptr_base<CHttpRequest>::_Reset0(&v52, v16, v15);
        v17 = (Microsoft::Diagnostics::CInFlightScenario *)Microsoft::Diagnostics::CInFlightScenario::CInFlightScenario(
                                                             v14,
                                                             &v52);
      }
      else
      {
        v17 = 0LL;
      }
      v40 = 0LL;
      std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>::_Resetp<Microsoft::Diagnostics::CInFlightScenario>(
        &v40,
        v17);
      if ( *(_BYTE *)(a1 + 33) && *(_QWORD *)(a1 + 40) )
      {
        v43 = 0LL;
        v18 = *((_QWORD *)&v40 + 1);
        if ( *((_QWORD *)&v40 + 1) )
        {
          _InterlockedIncrement((volatile signed __int32 *)(*((_QWORD *)&v40 + 1) + 8LL));
          v18 = *((_QWORD *)&v40 + 1);
        }
        std::_Ptr_base<CHttpRequest>::_Reset0(&v43, v40, v18);
        v50 = 0LL;
        v19 = a4[1];
        v20 = *a4;
        if ( v19 )
        {
          _InterlockedIncrement((volatile signed __int32 *)(v19 + 8));
          v18 = *((_QWORD *)&v40 + 1);
        }
        std::_Ptr_base<CHttpRequest>::_Reset0(&v50, v20, v19);
        (*(void (__fastcall **)(_QWORD, __int128 *, __int128 *))(a1 + 40))(0LL, &v50, &v43);
      }
      else
      {
        v18 = *((_QWORD *)&v40 + 1);
      }
      v44 = 0LL;
      v21 = a3[1];
      v22 = *a3;
      if ( v21 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v21 + 8));
        v18 = *((_QWORD *)&v40 + 1);
      }
      std::_Ptr_base<CHttpRequest>::_Reset0(&v44, v22, v21);
      if ( (unsigned __int8)Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger(v40, &v44) )
      {
        if ( *(_BYTE *)(a1 + 33) && *(_QWORD *)(a1 + 40) )
        {
          v45 = 0LL;
          if ( v18 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
            v18 = *((_QWORD *)&v40 + 1);
          }
          std::_Ptr_base<CHttpRequest>::_Reset0(&v45, v40, v18);
          v47 = 0LL;
          v23 = a4[1];
          v24 = *a4;
          if ( v23 )
          {
            _InterlockedIncrement((volatile signed __int32 *)(v23 + 8));
            v18 = *((_QWORD *)&v40 + 1);
          }
          std::_Ptr_base<CHttpRequest>::_Reset0(&v47, v24, v23);
          (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(a1 + 40))(1LL, &v47, &v45);
        }
        while ( 1 )
        {
          v49 = 0LL;
          std::shared_ptr<Microsoft::Diagnostics::ITrigger>::_Resetp<Microsoft::Diagnostics::ITrigger>(&v49);
          if ( !(unsigned __int8)Microsoft::Diagnostics::CInFlightScenario::ApplyTrigger(v40, &v49) )
            break;
          if ( *(_BYTE *)(a1 + 33) && *(_QWORD *)(a1 + 40) )
          {
            v51 = 0LL;
            if ( v18 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v18 + 8));
              v18 = *((_QWORD *)&v40 + 1);
            }
            std::_Ptr_base<CHttpRequest>::_Reset0(&v51, v40, v18);
            v53 = 0LL;
            v25 = a4[1];
            v26 = *a4;
            if ( v25 )
            {
              _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
              v18 = *((_QWORD *)&v40 + 1);
            }
            std::_Ptr_base<CHttpRequest>::_Reset0(&v53, v26, v25);
            (*(void (__fastcall **)(__int64, __int128 *, __int128 *))(a1 + 40))(2LL, &v53, &v51);
          }
        }
        if ( !(unsigned __int8)Microsoft::Diagnostics::CMatchEngine::CheckScenarioSinkStates(a1, a4, &v40) )
        {
          v27 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a4 + 32LL))(*a4);
          v28 = (__int64 **)std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,lessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>>::operator[](
                              a1 + 16,
                              v27);
          v29 = ((char *)v28[1] - (char *)*v28) >> 4;
          for ( i = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a4 + 296LL))(*a4);
                v29 >= i;
                i = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)*a4 + 296LL))(*a4) )
          {
            v31 = *v28;
            v55 = 0LL;
            v32 = v31[1];
            v33 = *v31;
            if ( v32 )
              _InterlockedIncrement((volatile signed __int32 *)(v32 + 8));
            std::_Ptr_base<CHttpRequest>::_Reset0(&v55, v33, v32);
            std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>::erase(v28, v56, *v28);
            if ( (unsigned int)dword_180143610 > 4 )
            {
              if ( (qword_180143620 & 0x10000) == 0
                || (v34 = 1, (TraceLoggingHProvider)((unsigned int)hProvider & 0x10000) != hProvider) )
              {
                v34 = 0;
              }
              if ( v34 )
              {
                v35 = v55;
                v60 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v55 + 48) + 32LL))(*(_QWORD *)(v55 + 48));
                v61 = 16LL;
                v62 = v35;
                v63 = 16LL;
                v41 = 1;
                v64 = &v41;
                v65 = 4LL;
                v42 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v35 + 48) + 88LL))(*(_QWORD *)(v35 + 48));
                v66 = &v42;
                v67 = 4LL;
                TlgWrite(v36, &unk_180111DE2, v37, v38, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
              }
            }
            std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v55);
            v29 = ((char *)v28[1] - (char *)*v28) >> 4;
          }
          *(_QWORD *)a2 = 0LL;
          *(_QWORD *)(a2 + 8) = 0LL;
          if ( (__int128 *)a2 != &v40 )
          {
            *(_QWORD *)(a2 + 8) = *((_QWORD *)&v40 + 1);
            *((_QWORD *)&v40 + 1) = 0LL;
            *(_QWORD *)a2 = v40;
            *(_QWORD *)&v40 = 0LL;
          }
          std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v40);
          goto LABEL_55;
        }
      }
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v40);
    }
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 8) = 0LL;
    std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>::_Resetp<Microsoft::Diagnostics::CInFlightScenario>(
      (_QWORD *)a2,
      0LL);
LABEL_55:
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v54);
    return a2;
  }
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>::_Resetp<Microsoft::Diagnostics::CInFlightScenario>(
    (_QWORD *)a2,
    0LL);
  return a2;
}
