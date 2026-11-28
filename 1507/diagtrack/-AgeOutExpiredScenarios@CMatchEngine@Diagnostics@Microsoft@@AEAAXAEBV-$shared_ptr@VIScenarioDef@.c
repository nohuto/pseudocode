/*
 * XREFs of ?AgeOutExpiredScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18006719C
 * Callers:
 *     ?ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180065974 (-ProcessEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@VITrigger@Diagnostics@Mi.c)
 *     ?ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x180066780 (-ProcessInFlightList@CMatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@VITrigger@Diagno.c)
 * Callees:
 *     _TlgWrite @ 0x180001008 (_TlgWrite.c)
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x18000BF58 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ??A?$map@U_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@@3@@std@@QEAAAEAV?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@1@AEBU_GUID@@@Z @ 0x180068FAC (--A-$map@U_GUID@@V-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allo.c)
 *     ?erase@?$vector@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800690EC (-erase@-$vector@V-$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::CMatchEngine::AgeOutExpiredScenarios(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // r15
  __int64 *v5; // rbx
  __int64 v6; // rsi
  unsigned __int128 v7; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v13; // r14
  TraceLoggingHProvider v14; // rcx
  LPCGUID v15; // r8
  LPCGUID v16; // r9
  int v17; // [rsp+38h] [rbp-69h] BYREF
  int v18; // [rsp+3Ch] [rbp-65h] BYREF
  __int128 v19; // [rsp+40h] [rbp-61h] BYREF
  __int64 v20; // [rsp+50h] [rbp-51h]
  _BYTE v21[16]; // [rsp+58h] [rbp-49h] BYREF
  _BYTE v22[32]; // [rsp+68h] [rbp-39h] BYREF
  __int64 v23; // [rsp+88h] [rbp-19h]
  int v24; // [rsp+90h] [rbp-11h]
  int v25; // [rsp+94h] [rbp-Dh]
  __int64 v26; // [rsp+98h] [rbp-9h]
  int v27; // [rsp+A0h] [rbp-1h]
  int v28; // [rsp+A4h] [rbp+3h]
  int *v29; // [rsp+A8h] [rbp+7h]
  int v30; // [rsp+B0h] [rbp+Fh]
  int v31; // [rsp+B4h] [rbp+13h]
  int *v32; // [rsp+B8h] [rbp+17h]
  int v33; // [rsp+C0h] [rbp+1Fh]
  int v34; // [rsp+C4h] [rbp+23h]

  v20 = -2LL;
  if ( !*(_BYTE *)(a1 + 32) )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 32LL))(*a2);
    v4 = std::map<_GUID,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>,lessGuid,std::allocator<std::pair<_GUID const,std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>>>>::operator[](
           a1 + 16,
           v3);
    v5 = *(__int64 **)v4;
    while ( v5 != *(__int64 **)(v4 + 8) )
    {
      v6 = *v5;
      *(_FILETIME *)&v7 = Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
      *((_QWORD *)&v7 + 1) = *(_QWORD *)(v6 + 16);
      LODWORD(v8) = 0;
      v9 = v7 - *((_QWORD *)&v7 + 1);
      if ( (_QWORD)v7 != *((_QWORD *)&v7 + 1) )
      {
        v7 = v9 * (unsigned __int128)0x346DC5D63886594BuLL;
        v8 = v9 / 0x2710;
      }
      if ( (unsigned int)v8 <= (*(unsigned int (__fastcall **)(_QWORD, _QWORD, unsigned __int64))(**(_QWORD **)(v6 + 48)
                                                                                                + 88LL))(
                                 *(_QWORD *)(v6 + 48),
                                 *((_QWORD *)&v7 + 1),
                                 v9) )
        break;
      v19 = 0LL;
      v10 = v5[1];
      v11 = *v5;
      if ( v10 )
        _InterlockedIncrement((volatile signed __int32 *)(v10 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(&v19, v11, v10);
      std::vector<std::shared_ptr<Microsoft::Diagnostics::CInFlightScenario>>::erase(v4, v21, v5);
      if ( (unsigned int)dword_180143610 > 4
        && (qword_180143620 & 0x10000) != 0
        && (TraceLoggingHProvider)((unsigned int)hProvider & 0x10000) == hProvider )
      {
        v13 = v19;
        v23 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v19 + 48) + 32LL))(*(_QWORD *)(v19 + 48));
        v24 = 16;
        v25 = 0;
        v26 = v13;
        v27 = 16;
        v28 = 0;
        v18 = 0;
        v29 = &v18;
        v30 = 4;
        v31 = 0;
        v17 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v13 + 48) + 88LL))(*(_QWORD *)(v13 + 48));
        v32 = &v17;
        v33 = 4;
        v34 = 0;
        TlgWrite(v14, &unk_180111DE2, v15, v16, 6u, (EVENT_DATA_DESCRIPTOR *)v22);
      }
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v19);
    }
  }
}
