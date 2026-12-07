/*
 * XREFs of InitDriver
 * Callers:
 *     ProcLibGlobalInit
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     GetCpuIdInfo
 *     GetRegistryDwordValue
 *     GetRegistryDwordValueNoDefault
 *     HviIsAnyHypervisorPresent
 *     IsACountMCountSupported
 *     IsHgsInterruptSupported
 *     IsHwpNativeInterruptSupported
 *     IsHwpSupported
 *     IsMonitorMWaitSupported
 *     IsNonwrappingACountMCountSupported
 *     IsPerformanceEnergyBiasSupported
 *     IsRdtResourcePrioritizationSupported
 *     IsTurboModeSupported
 *     PctGetIntelEsuType
 */

__int64 __fastcall InitDriver(__int64 a1, _QWORD *a2)
{
  int v4; // edi
  __int64 v5; // rsi
  char v6; // r14
  __int64 v7; // rdi
  __int64 v8; // rax
  bool v10; // [rsp+20h] [rbp-30h] BYREF
  int v11; // [rsp+24h] [rbp-2Ch] BYREF
  int v12; // [rsp+28h] [rbp-28h] BYREF
  __int128 v13; // [rsp+30h] [rbp-20h] BYREF

  v11 = 0;
  v10 = 0;
  if ( IsHwpNativeInterruptSupported() || (v4 = 12223, IsHgsInterruptSupported()) )
  {
    v4 = 32703;
  }
  HviIsAnyHypervisorPresent();
  PdcBuffer = 1;
  unk_140021DE4 = 1;
  v5 = 572522496LL;
  unk_140021DE8 = v4;
  v6 = 0;
  *(_QWORD *)(a1 + 16) = &PdcBuffer;
  *(_WORD *)(a1 + 32) = 12;
  OscBuffer = ACPI_OSC_INTEL_GUID;
  unk_140021DD0 = 1;
  unk_140021DD4 = 2LL;
  unk_140021DDC = v4;
  *(_QWORD *)(a1 + 24) = &OscBuffer;
  *(_QWORD *)(a1 + 64) = ValidatePStateCapability;
  *(_QWORD *)(a1 + 72) = SetGV3PerfState;
  *(_QWORD *)(a1 + 80) = SetFFHThrottleState;
  *(_QWORD *)(a1 + 88) = SetGV3PerfStateHidden;
  *(_QWORD *)(a1 + 96) = SetFFHThrottleStateHidden;
  *(_WORD *)(a1 + 34) = 32;
  if ( IsACountMCountSupported() )
  {
    v5 = 639631360LL;
    *(_QWORD *)(a1 + 120) = GV3HardwareFeedback;
    if ( IsNonwrappingACountMCountSupported() )
    {
      v6 = 1;
      v5 = 0x8026200000LL;
    }
  }
  *(_QWORD *)(a1 + 160) = GetCppcPerfFeedbackHandler;
  v13 = 0LL;
  GetCpuIdInfo(1u, &v13);
  if ( (HIDWORD(v13) & 0x400000) != 0 )
  {
    *(_QWORD *)(a1 + 128) = GetFFHThrottleState;
  }
  if ( IsPerformanceEnergyBiasSupported() )
  {
    *(_QWORD *)(a1 + 136) = SetPerformanceEnergyBiasPolicy;
  }
  if ( IsTurboModeSupported() )
  {
    if ( IsPerformanceEnergyBiasSupported() )
    {
      *(_QWORD *)(a1 + 72) = SetGV3PerfStateAndTurbo;
      *(_QWORD *)(a1 + 112) = GetGV3PerfStateFlags;
      *(_QWORD *)(a1 + 88) = SetGV3PerfStateAndTurboHidden;
    }
    else
    {
      v6 = 0;
      *(_QWORD *)(a1 + 144) = SetTurboDisablePolicy;
    }
  }
  v7 = v5 | 0x400000;
  if ( !v6 )
  {
    v7 = v5;
  }
  if ( IsMonitorMWaitSupported() || byte_140019C34 )
  {
    *(_QWORD *)(a1 + 48) = InitAcpiIdleStateSupport;
    *(_QWORD *)(a1 + 56) = DecodeMWaitIdleState;
    v7 |= 0x12000007F000uLL;
  }
  if ( IsHwpSupported() )
  {
    *(_QWORD *)(a1 + 176) = IsCppcThrottleEfficient;
    *(_QWORD *)(a1 + 200) = GetHwpPerfControlHandler;
    GetRegistryDwordValue(
      L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Processor",
      L"AllowVmPerfControl",
      &v11);
    if ( v11 )
    {
      if ( qword_140019708 && (unsigned __int8)qword_140019708() )
      {
        v7 |= 0x400000000000uLL;
      }
    }
  }
  if ( IsHwpNativeInterruptSupported() || IsHgsInterruptSupported() )
  {
    v7 |= 0x4000000000uLL;
    *(_QWORD *)(a1 + 184) = ConnectHwpInterrupt;
    *(_QWORD *)(a1 + 192) = ReConnectHwpInterrupt;
    *(_QWORD *)(a1 + 208) = EnableHwpInterrupt;
  }
  if ( IsRdtResourcePrioritizationSupported(&v10) )
  {
    v7 |= 0x4000000000000uLL;
    *(_QWORD *)(a1 + 168) = GetRdtResourcePrioritizationRegister;
    if ( v10 )
    {
      *(_QWORD *)(a1 + 216) = EnablePackageRdtResourcePrioritization;
    }
  }
  *(_DWORD *)(a1 + 320) = 409;
  *(_QWORD *)(a1 + 328) = -65536LL;
  *(_DWORD *)(a1 + 336) = 410;
  *(_QWORD *)(a1 + 344) = 0LL;
  if ( qword_1400196D8 && qword_1400196E0 && qword_1400196E8 && qword_1400196F0 )
  {
    v7 |= 0x200000000000uLL;
  }
  if ( dword_140019C28 == 2 )
  {
    v12 = 0;
    if ( GetRegistryDwordValueNoDefault(
           L"\\Registry\\Machine\\System\\CurrentControlSet\\Services\\IntelHswPcc\\Enum",
           L"Count",
           &v12) >= 0 )
    {
      if ( v12 )
      {
        *(_QWORD *)(a1 + 104) = PerfControlIntelPccWorkaround;
      }
    }
  }
  *(_BYTE *)(a1 + 232) = 1;
  *(_QWORD *)(a1 + 240) = InitEnergyCounters;
  *(_QWORD *)(a1 + 248) = UnInitEnergyCounters;
  *(_QWORD *)(a1 + 352) = GetHwDebugRegisters;
  *(_QWORD *)(a1 + 360) = InitMeasRegisters;
  *(_QWORD *)(a1 + 368) = QueryProcMeasValues;
  if ( (unsigned int)PctGetIntelEsuType() == 2 )
  {
    v8 = 0x1000000000000LL;
  }
  else
  {
    *(_QWORD *)(a1 + 280) = PctDiscoverPlatformCtrs;
    *(_QWORD *)(a1 + 288) = PctSnapPlatformCtrs;
    *(_QWORD *)(a1 + 296) = PctEnumPlatfromCtr;
    *(_QWORD *)(a1 + 304) = PctGetPlatformCtr;
    *(_QWORD *)(a1 + 312) = PctGetPlatformCtrInfo;
    *(_QWORD *)(a1 + 376) = PctResetCountersOnD0;
    v8 = 0x1800000000000LL;
  }
  *a2 |= v7 | v8;
  if ( qword_1400196D0 )
  {
    qword_1400196D0(&dword_140019C78, 0LL);
  }
  return 0LL;
}
