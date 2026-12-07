/*
 * XREFs of WPP_RECORDER_SF_
 * Callers:
 *     AcpiCStateNotifyWorker
 *     AcpiEval_CPC
 *     AcpiEval_CSD
 *     AcpiEval_CST
 *     AcpiEval_LPI
 *     AcpiEval_PCCP
 *     AcpiEval_PPC
 *     AcpiEval_PSS
 *     AcpiEval_TPC
 *     AcpiEval_TSS
 *     AcpiEval_XPSS
 *     AcpiNotifyCallback
 *     AcpiOSCNotifyWorker
 *     AcpiParseCore
 *     AcpiParseRegister
 *     AcpiParseRegisterOrQword
 *     AcpiParseULong64
 *     AcpiPStateNotifyWorker
 *     AcpiTStateNotifyWorker
 *     ConnectHwpInterrupt
 *     CpcConnectNativeInterrupt
 *     DecodeMWaitIdleState
 *     Display_CPC
 *     Display_CSD
 *     Display_CST
 *     Display_LPI
 *     Display_PCT_PTC
 *     Display_PSS
 *     Display_TSS
 *     Display_xSD
 *     DisplayCpcResourcePriorityRegisterDescriptor
 *     DisplayKernelIdleStates
 *     DisplayKernelPerfStates
 *     DisplayPPMFlags
 *     EvtDeviceD0Entry
 *     GetProcessorStatusInfo
 *     HwDebugCreateRegisterGroup
 *     HwDebugInitializeRegistryDebugParameter
 *     HwDebugInitializeRegistryDebugRegister
 *     HwDebugInitializeRegistryDebugRegisters
 *     InitAcpi2CStates
 *     InitAcpi3ThrottleStates
 *     InitAcpiCpc
 *     InitAcpiIdleDomain
 *     InitAcpiLegacyPcc
 *     InitAcpiLpiStates
 *     InitAcpiPerfDomain
 *     InitAcpiPerfStates
 *     InitAcpiThrottleDomain
 *     InitCpcStatesInternal
 *     InitPepPerfStates
 *     InitPerfFeedbackInternal
 *     InitPerfStatesInternal
 *     LpiTranslateCoordinatedIdleStates
 *     PepAllocateRegisterWpsInterface
 *     PepDevicePowerControlCallback
 *     PepNotifyQueryProcessorIdleStatesV2
 *     PepUpdatePerformanceConstraintWorker
 *     ProcLibDeviceStart
 *     ProcLibGlobalInit
 *     ProcLibOnD0StateChangeWorker
 *     QueryPepCapabilites
 *     RegisterIdleComplete
 *     RegisterKernelPepPerf
 *     RegisterKernelPlatformStates
 *     RegisterXsdDomain
 *     SetGV3PerfState
 *     SetGV3PerfStateAndTurbo
 *     SetTurboDisablePolicy
 *     UpdateKernelPlatformStates
 *     ValidateLpiState
 *     ValidatePccEntry
 *     ValidatePccHeader
 * Callees:
 *     _guard_dispatch_icall
 */

NTSTATUS __fastcall WPP_RECORDER_SF_(PVOID AutoLogContext, UCHAR a2, ULONG a3, USHORT a4, LPGUID MessageGuid)
{
  unsigned __int64 v7; // rbx
  ULONG v10; // ecx

  v7 = (unsigned __int64)(unsigned int)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((unsigned int)(a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, ((_BYTE)a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ((void (__fastcall *)(__int64, __int64, LPGUID, _QWORD, _QWORD))pfnWppTraceMessage)(
      WPP_GLOBAL_Control[v7].Logger,
      43LL,
      MessageGuid,
      a4,
      0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, 0LL);
}
