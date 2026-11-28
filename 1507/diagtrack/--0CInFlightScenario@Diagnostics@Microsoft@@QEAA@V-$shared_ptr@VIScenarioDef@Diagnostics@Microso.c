/*
 * XREFs of ??0CInFlightScenario@Diagnostics@Microsoft@@QEAA@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x18006C7F8
 * Callers:
 *     ?GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@5@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@5@@Z @ 0x1800661CC (-GenerateNewInFlightScenario@CMatchEngine@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@VCInFlightS.c)
 *     ?UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@Z @ 0x180066ACC (-UploadTelemetryEvent@CMatchEngine@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VITrigger@Diagno.c)
 *     ?FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800688BC (-FireZeroTriggerScenarios@CMatchEngine@Diagnostics@Microsoft@@AEAAJXZ.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180005150 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180007AE4 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?CopyStateModel@Utils@Diagnostics@Microsoft@@SAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x18000C3E4 (-CopyStateModel@Utils@Diagnostics@Microsoft@@SAXAEAVCScenarioStateModel@23@AEAV-$shared_ptr@VCSc.c)
 */

// Hidden C++ exception states: #wind=4
GUID *__fastcall Microsoft::Diagnostics::CInFlightScenario::CInFlightScenario(GUID *pguid, __int64 *a2)
{
  GUID *v4; // r15
  __int64 v5; // r8
  __int64 v6; // rdx
  bool v7; // bl
  __int64 *v8; // rax
  _QWORD v10[2]; // [rsp+28h] [rbp-50h] BYREF
  _QWORD v11[8]; // [rsp+38h] [rbp-40h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp+18h] BYREF

  *pguid = GUID_NULL;
  *(_QWORD *)&pguid[1].Data1 = 0LL;
  *(_QWORD *)pguid[1].Data4 = 0LL;
  *(_QWORD *)&pguid[2].Data1 = 0LL;
  *(_QWORD *)pguid[2].Data4 = 0LL;
  v4 = pguid + 3;
  *(_QWORD *)&pguid[3].Data1 = 0LL;
  *(_QWORD *)pguid[3].Data4 = 0LL;
  v5 = a2[1];
  v6 = *a2;
  if ( v5 )
    _InterlockedIncrement((volatile signed __int32 *)(v5 + 8));
  std::_Ptr_base<CHttpRequest>::_Reset0(&pguid[3].Data1, v6, v5);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  *(_FILETIME *)&pguid[1].Data1 = SystemTimeAsFileTime;
  CoCreateGuid(pguid);
  v7 = *(_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)&v4->Data1 + 216LL))(
                    *(_QWORD *)&v4->Data1,
                    v10) != 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v10);
  if ( v7 )
  {
    v8 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD, _QWORD *))(**(_QWORD **)&v4->Data1 + 216LL))(
                      *(_QWORD *)&v4->Data1,
                      v11);
    Microsoft::Diagnostics::Utils::CopyStateModel(*v8, &pguid[2].Data1);
    std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v11);
  }
  std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(a2);
  return pguid;
}
