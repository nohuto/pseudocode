/*
 * XREFs of ?GenerateTraceSnapEvent@Utils@Diagnostics@Microsoft@@SAJV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@@Z @ 0x180013808
 * Callers:
 *     ?Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A5230 (-Execute@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A5670 (-Execute@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 *     ?Execute@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800A7740 (-Execute@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?LogEscalationReasonTrigger@Utils@Diagnostics@Microsoft@@SAXV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x18000C0A0 (-LogEscalationReasonTrigger@Utils@Diagnostics@Microsoft@@SAXV-$shared_ptr@VITrigger@Diagnostics@.c)
 *     ?PopulateTriggerInfo@Utils@Diagnostics@Microsoft@@SAXV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@5@@Z @ 0x1800131B8 (-PopulateTriggerInfo@Utils@Diagnostics@Microsoft@@SAXV-$shared_ptr@VCInFlightScenario@Diagnostic.c)
 *     ?GetSinkTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x18001CBAC (-GetSinkTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger@Diagnosti.c)
 *     ?GetSourceTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@XZ @ 0x18001CC14 (-GetSourceTrigger@CInFlightScenario@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VITrigger@Diagnos.c)
 *     Template_jxqNR2j @ 0x18001CC38 (Template_jxqNR2j.c)
 *     ?GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18006D058 (-GetDurationInMillis@CInFlightScenario@Diagnostics@Microsoft@@QEAA_KXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::GenerateTraceSnapEvent(
        Microsoft::Diagnostics::CInFlightScenario **a1)
{
  Microsoft::Diagnostics::CInFlightScenario **v1; // rsi
  unsigned int v2; // r14d
  __int64 v3; // r8
  __int64 v4; // rdx
  int DurationInMillis; // r15d
  __int64 v6; // r8
  void *v7; // rbx
  _QWORD *SourceTrigger; // rax
  _QWORD *SinkTrigger; // rax
  wil *v10; // rcx
  __int128 v12; // [rsp+48h] [rbp-60h] BYREF
  _BYTE v13[16]; // [rsp+58h] [rbp-50h] BYREF
  _BYTE v14[16]; // [rsp+68h] [rbp-40h] BYREF
  __int128 v15; // [rsp+78h] [rbp-30h] BYREF
  __int64 v16; // [rsp+88h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]
  unsigned int v21; // [rsp+B8h] [rbp+10h]

  v1 = a1;
  if ( Microsoft_Windows_DiagTrackEnableBits >= 0 )
  {
    v2 = 0;
  }
  else
  {
    try
    {
      v15 = 0LL;
      v2 = 0;
      v16 = 0LL;
      v12 = 0LL;
      v3 = (__int64)a1[1];
      v4 = (__int64)*a1;
      if ( v3 )
        _InterlockedIncrement((volatile signed __int32 *)(v3 + 8));
      std::_Ptr_base<CHttpRequest>::_Reset0(&v12, v4, v3);
      Microsoft::Diagnostics::Utils::PopulateTriggerInfo(&v12, &v15);
      DurationInMillis = Microsoft::Diagnostics::CInFlightScenario::GetDurationInMillis(*v1);
      v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)*v1 + 6) + 32LL))(*((_QWORD *)*v1 + 6));
      v7 = (void *)v15;
      if ( Microsoft_Windows_DiagTrackEnableBits < 0 )
        Template_jxqNR2j(
          *(_QWORD *)(*((_QWORD *)*v1 + 4) + 120LL),
          (unsigned int)*v1,
          v6,
          DurationInMillis,
          *(_QWORD *)(*((_QWORD *)*v1 + 4) + 120LL));
      SourceTrigger = (_QWORD *)Microsoft::Diagnostics::CInFlightScenario::GetSourceTrigger(*v1, v13, v6);
      Microsoft::Diagnostics::Utils::LogEscalationReasonTrigger(SourceTrigger);
      SinkTrigger = (_QWORD *)Microsoft::Diagnostics::CInFlightScenario::GetSinkTrigger(*v1, v14);
      Microsoft::Diagnostics::Utils::LogEscalationReasonTrigger(SinkTrigger);
      if ( v7 )
        operator delete(v7);
    }
    catch ( ... )
    {
      v21 = wil::ResultFromCaughtException(v10);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF58,
        (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
        (const char *)v21);
      v2 = v21;
      v1 = a1;
    }
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v1);
  return v2;
}
