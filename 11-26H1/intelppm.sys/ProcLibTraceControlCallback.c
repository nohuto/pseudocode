/*
 * XREFs of ProcLibTraceControlCallback
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall
 *     EnumerateNextDevice
 *     InitializeEnumerationContext
 *     ProcLibCpcResourcePriorityRundown
 *     ProcLibCpcRundown
 *     ProcLibTraceBiosCStatesRundown
 *     ProcLibTraceBiosPStatesRundown
 *     ProcLibTraceBiosTStatesRundown
 *     ProcLibTraceCoordinatedIdleStates
 *     ProcLibTraceCoordinatedLpiRundown
 *     ProcLibTraceCStateDomainRundown
 *     ProcLibTraceEnergyEsuRundown
 *     ProcLibTraceGetPlatformIdleStates
 *     ProcLibTraceGetProcessorIdleStatesV2
 *     ProcLibTraceIdleStatesErrata
 *     ProcLibTracePccErrata
 *     ProcLibTracePccSummary
 *     ProcLibTracePepPerfCapabilities
 *     ProcLibTracePepPerfDomain
 *     ProcLibTracePerfStatesErrata
 *     ProcLibTracePerfStatesRundown
 *     ProcLibTracePlatformIdleStates
 *     ProcLibTraceProcessorIds
 *     ProcLibTraceProcessorIdsHv
 *     ProcLibTraceProcessorLpiRundown
 *     ProcLibTraceProcessorRundown
 *     ProcLibTracePStateDomainRundown
 *     ProcLibTraceQueryCapabilities
 *     ProcLibTraceQueryWpsCapabilities
 *     ProcLibTraceRegisterGroupEvents
 *     ProcLibTraceSummary
 *     ProcLibTraceSummary2
 *     ProcLibTraceThrottleStatesErrata
 *     ResetEnumerationContext
 */

void __fastcall ProcLibTraceControlCallback(
        LPCGUID SourceId,
        ULONG ControlCode,
        UCHAR Level,
        ULONGLONG MatchAnyKeyword)
{
  void (__fastcall *v4)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, ULONGLONG); // rax
  __int64 *i; // rbx
  unsigned __int8 *j; // rbx
  unsigned int *v7; // rdi
  unsigned int v8; // ebx
  __int64 v9; // rbx
  bool v10; // zf
  void (__fastcall *v11)(PWDF_DRIVER_GLOBALS, __int64); // rax
  __int64 k; // rdi
  __int64 *m; // rbx
  __int64 v14; // [rsp+20h] [rbp-58h] BYREF
  _OWORD v15[5]; // [rsp+28h] [rbp-50h] BYREF

  if ( ControlCode == 2 )
  {
    memset(v15, 0, 32);
    v4 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD, ULONGLONG))(WdfFunctions_01015 + 2504);
    v14 = 0LL;
    v4(WdfDriverGlobals, qword_140019308, 0LL, MatchAnyKeyword);
    ProcLibTracePccSummary();
    for ( i = (__int64 *)qword_140019378; i != &qword_140019378; i = (__int64 *)*i )
    {
      ProcLibTraceCStateDomainRundown((__int64)i);
    }
    for ( j = (unsigned __int8 *)qword_140019358; j != (unsigned __int8 *)&qword_140019358; j = *(unsigned __int8 **)j )
    {
      ProcLibTracePStateDomainRundown((__int64)j);
      if ( j[48] )
      {
        ProcLibTracePepPerfDomain(j, 1);
      }
    }
    if ( (dword_1400198BC & 0x7F077) != 0 )
    {
      ProcLibTraceIdleStatesErrata(1);
    }
    if ( (dword_1400198BC & 0x70000000) != 0 )
    {
      ProcLibTracePerfStatesErrata(1);
    }
    if ( (dword_1400198BC & 0x3300000) != 0 )
    {
      ProcLibTraceThrottleStatesErrata(1);
    }
    if ( dword_1400198BC < 0 )
    {
      ProcLibTracePccErrata(1);
    }
    InitializeEnumerationContext((__int64)&qword_140019348, 32, (__int64)v15);
    ProcLibTraceGetPlatformIdleStates(1);
    ProcLibTracePlatformIdleStates(1);
    ProcLibTraceCoordinatedIdleStates(1);
    v7 = (unsigned int *)qword_1400199E8;
    if ( qword_1400199E8 )
    {
      v8 = 0;
      if ( *(_DWORD *)qword_1400199E8 )
      {
        do
        {
          ProcLibTraceCoordinatedLpiRundown((__int64)&v7[8 * v8 + 2 + 2 * v8]);
          ++v8;
        }
        while ( v8 < *v7 );
      }
    }
    if ( _bittest64(Globals, 0x25u) )
    {
      ProcLibTraceEnergyEsuRundown();
    }
    if ( _bittest64(Globals, 0x33u) )
    {
      ProcLibTraceQueryWpsCapabilities(1);
    }
    ResetEnumerationContext((__int64 *)v15);
    while ( 1 )
    {
      v10 = (unsigned int)EnumerateNextDevice((__int64 *)v15, &v14) == 0;
      v11 = *(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512);
      if ( !v10 )
      {
        break;
      }
      v11(WdfDriverGlobals, qword_140019308);
      v9 = v14;
      ProcLibTraceProcessorRundown(v14);
      ProcLibTraceSummary(v9);
      ProcLibTraceSummary2(v9, 1);
      ProcLibTracePerfStatesRundown(v9);
      ProcLibTraceBiosPStatesRundown((_QWORD *)v9);
      ProcLibTraceBiosCStatesRundown((_QWORD *)v9);
      ProcLibTraceBiosTStatesRundown(v9);
      ProcLibTraceProcessorLpiRundown(v9);
      ProcLibTraceQueryCapabilities(v9, 1);
      ProcLibTraceGetProcessorIdleStatesV2(v9, 1);
      ProcLibTracePepPerfCapabilities(v9, 1);
      ProcLibCpcRundown(v9);
      ProcLibCpcResourcePriorityRundown(v9);
      if ( *(_DWORD *)(v9 + 80) == 1 )
      {
        ProcLibTraceProcessorIdsHv(v9);
      }
      else
      {
        ProcLibTraceProcessorIds(v9);
      }
      (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
        WdfDriverGlobals,
        qword_140019308,
        0LL);
    }
    v11(WdfDriverGlobals, qword_140019308);
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _QWORD))(WdfFunctions_01015 + 2504))(
      WdfDriverGlobals,
      qword_140019320,
      0LL);
    for ( k = 0LL; k != 2; ++k )
    {
      for ( m = (__int64 *)Globals[2 * k + 7]; m != &Globals[2 * k + 7]; m = (__int64 *)*m )
      {
        ProcLibTraceRegisterGroupEvents((__int64)m, 2);
      }
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64))(WdfFunctions_01015 + 2512))(
      WdfDriverGlobals,
      qword_140019320);
  }
}
