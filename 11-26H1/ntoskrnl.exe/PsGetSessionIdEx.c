/*
 * XREFs of PsGetSessionIdEx
 * Callers:
 *     AlpcpCreateSection
 *     AlpcpPortQueryServerSessionInfo
 *     CmpDoesProcessBelongToServiceSession
 *     DbgkpLkmdFireCallbacks
 *     DbgkpSendErrorMessage
 *     EtwpBuildProcessEvent
 *     EtwTracePool
 *     KeReleaseMutantEx
 *     KeRemoveSystemServiceTable
 *     MiCfgMarkValidEntries
 *     MiCloneImageVad
 *     MiCreateSectionCommon
 *     MiDeletePartialCloneVads
 *     MiDeleteVad
 *     MiEmptyPageAccessLog
 *     MiFillMapFileInfo
 *     MiGetImageProtoProtection
 *     MiGetProtoPteAddress
 *     MiInitializeImageVad
 *     MiMakePerSessionProtoPte
 *     MiMapImageInSystemSpace
 *     MiMapViewOfImageSection
 *     MiOpenHotPatchFile
 *     MiPfPrepareReadList
 *     MiRelocateFinish
 *     MiRelocateImageAgain
 *     MmCreateSection
 *     MmCreateSectionEx
 *     MmCreateSpecialImageSection
 *     NtSetSystemInformation
 *     NtSetThreadExecutionState
 *     PfpPrivSourceEnum
 *     PfpQueryGpuUtilization
 *     PoGetRequester
 *     PopPowerRequestCreateCommon
 *     PsApplyDeepFreezeOptimizations
 *     PspAllocateProcess
 *     PspPostFreezeOperationWorker
 *     PspSetProcessTimerDelayForWin32
 *     PsQueryCpuQuotaInformation
 *     PsRegisterSyscallProviderServiceTableMetadata
 *     PsRemoveDeepFreezeOptimizations
 *     SeExchangePrimaryToken
 *     TtmiGetSessionId
 * Callees:
 *     <none>
 */

__int64 __fastcall PsGetSessionIdEx(__int64 a1)
{
  __int64 v1; // rax

  v1 = *(_QWORD *)(a1 + 744);
  if ( !v1 || (*(_DWORD *)(a1 + 1532) & 0x1000) != 0 )
  {
    return 0xFFFFFFFFLL;
  }
  else
  {
    return *(unsigned int *)(v1 + 8);
  }
}
