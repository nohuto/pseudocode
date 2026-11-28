/*
 * XREFs of ?IsSourceTrigger@CScenarioStateModel@Diagnostics@Microsoft@@QEAA_NV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18006A9C4
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800661CC (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??A?$map@EV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U?$less@E@2@V?$allocator@U?$pair@$$CBEV?$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VCState@Diagnostics@Microsoft@@@1@$$QEAE@Z @ 0x180017D50 (--A-$map@EV-$shared_ptr@VCState@Diagnostics@Microsoft@@@std@@U-$less@E@2@V-$allocator@U-$pair@$$.c)
 *     ?GetTransitionTrigger@CTransition@Diagnostics@Microsoft@@QEAA?BV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x18001DCFC (-GetTransitionTrigger@CTransition@Diagnostics@Microsoft@@QEAA-BV-$shared_ptr@VITrigger@Diagnosti.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall Microsoft::Diagnostics::CScenarioStateModel::IsSourceTrigger(__int64 a1, _QWORD *a2)
{
  __int64 *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rdx
  char v6; // r15
  __int64 **v7; // rbx
  __int64 **v8; // rdi
  bool v9; // si
  _QWORD *TransitionTrigger; // rax
  char v11; // si
  __int128 v13; // [rsp+28h] [rbp-60h] BYREF
  _QWORD v14[2]; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v15[3]; // [rsp+48h] [rbp-40h] BYREF
  char v16; // [rsp+90h] [rbp+8h] BYREF
  _QWORD *v17; // [rsp+98h] [rbp+10h]

  v17 = a2;
  v16 = -6;
  v3 = std::map<unsigned char,std::shared_ptr<Microsoft::Diagnostics::CState>>::operator[]((__int64 **)(a1 + 80), &v16);
  v13 = 0LL;
  v4 = v3[1];
  v5 = *v3;
  v6 = 1;
  if ( v4 )
    _InterlockedAdd((volatile signed __int32 *)(v4 + 8), 1u);
  std::_Ptr_base<CHttpRequest>::_Reset0(&v13, v5, v4);
  v7 = *(__int64 ***)(v13 + 8);
  v8 = *(__int64 ***)(v13 + 16);
  while ( v7 != v8 )
  {
    v9 = *Microsoft::Diagnostics::CTransition::GetTransitionTrigger(*v7, v14) == 0LL;
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v14);
    if ( !v9 )
    {
      TransitionTrigger = Microsoft::Diagnostics::CTransition::GetTransitionTrigger(*v7, v15);
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*TransitionTrigger + 8LL))(*TransitionTrigger, *a2);
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v15);
      if ( v11 )
        goto LABEL_9;
    }
    v7 += 2;
  }
  v6 = 0;
LABEL_9:
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v13);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a2);
  return v6;
}
