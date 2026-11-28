/*
 * XREFs of ?DisableTriggerProvider@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18008AD80
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180089FA8 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ??$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@?$_Tree@V?$_Tset_traits@U_GUID@@UlessGuid@@V?$allocator@U_GUID@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U_GUID@@@std@@@std@@@std@@_N@1@_NAEBU_GUID@@U_Nil@1@@Z @ 0x180030638 (--$_Insert_nohint@AEBU_GUID@@U_Nil@std@@@-$_Tree@V-$_Tset_traits@U_GUID@@UlessGuid@@V-$allocator.c)
 *     ?GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA?AV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@XZ @ 0x18003A1DC (-GetDisabledTelemetryProviders@CScenarioManager@Diagnostics@Microsoft@@QEAA-AV-$vector@U_GUID@@V.c)
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18004638C (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBV-$shar.c)
 *     ?ContainsETWForwarder@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVCETWTrigger@23@@Z @ 0x180048038 (-ContainsETWForwarder@CScenarioManager@Diagnostics@Microsoft@@QEAA_NAEBVCETWTrigger@23@@Z.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::CETWConsumer::DisableTriggerProvider(
        __int64 a1,
        const struct Microsoft::Diagnostics::CETWTrigger **a2)
{
  __int64 v4; // r8
  __int64 v5; // rdx
  Microsoft::Diagnostics::CScenarioManager *v6; // rsi
  _OWORD *v7; // rbx
  __int64 v8; // r8
  __int128 v9; // [rsp+40h] [rbp-1h] BYREF
  double v10[3]; // [rsp+50h] [rbp+Fh] BYREF
  char v11; // [rsp+68h] [rbp+27h]
  _BYTE v12[16]; // [rsp+70h] [rbp+2Fh] BYREF
  void *v13[3]; // [rsp+80h] [rbp+3Fh] BYREF

  v9 = 0LL;
  v4 = (__int64)a2[1];
  v5 = (__int64)*a2;
  if ( v4 )
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  std::_Ptr_base<CHttpRequest>::_Reset0(&v9, v5, v4);
  Microsoft::Diagnostics::CScenarioManager::GetTriggerSettings((RTL_SRWLOCK *)qword_1801436D0, (__int64)v10, &v9, 1);
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(&v9);
  if ( *((double *)qword_1801436D0 + 66) + v10[0] <= 100.0
    && !Microsoft::Diagnostics::CScenarioManager::ContainsETWForwarder(qword_1801436D0, *a2) )
  {
    v6 = qword_1801436D0;
    v7 = (_OWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::CETWTrigger *))(*(_QWORD *)*a2 + 48LL))(*a2);
    *(_QWORD *)&v10[2] = (char *)v6 + 376;
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)v6 + 376));
    v11 = 1;
    LOBYTE(v7) = *(_BYTE *)(std::_Tree<std::_Tset_traits<_GUID,lessGuid,std::allocator<_GUID>,0>>::_Insert_nohint<_GUID const &,std::_Nil>(
                              (__int64 ***)v6 + 52,
                              (__int64)v12,
                              v8,
                              v7)
                          + 8);
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)v6 + 376));
    if ( (_BYTE)v7 )
    {
      Microsoft::Diagnostics::CScenarioManager::GetDisabledTelemetryProviders((__int64)qword_1801436D0, (__int64)v13);
      (*(void (__fastcall **)(__int64, void **))(*(_QWORD *)a1 + 64LL))(a1, v13);
      if ( v13[0] )
        operator delete(v13[0]);
    }
  }
}
