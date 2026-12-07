/*
 * XREFs of HalpQueryMaximumRegisteredProcessorCount
 * Callers:
 *     Amd64InitializeProfiling
 *     EmonAllocateResources
 *     EmonCompleteInitializeProfiling
 *     EmonInitializeProfilingBSP
 *     HalEnumerateProcessors
 *     HalpDpStartProcessor
 *     HalpHvInitMcaStatusMsrCache
 *     HalpInitializeProfiling
 *     HalpInterruptGetNextProcessorLocalId
 *     HalpMcaInitializePcrContext
 *     HalpPreAllocateKInterrupts
 *     HalpTimerSelectRoles
 *     HalpTscReportSyncStatus
 *     HalpTscReserveResources
 *     HalStartDynamicProcessor
 *     HalStartNextProcessor
 *     InitCounterGroupBsp
 * Callees:
 *     HalQueryMaximumProcessorCount
 *     RtlInitUnicodeString
 *     ZwQueryLicenseValue
 */

__int64 HalpQueryMaximumRegisteredProcessorCount()
{
  __int64 result; // rax
  int v1; // ett
  unsigned __int32 MaximumProcessorCount; // ebx
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned int v4; // ecx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-10h] BYREF
  unsigned int Data; // [rsp+50h] [rbp+10h] BYREF
  ULONG ResultDataSize; // [rsp+58h] [rbp+18h] BYREF
  ULONG Type; // [rsp+60h] [rbp+20h] BYREF

  ResultDataSize = 0;
  DestinationString = 0LL;
  Type = 0;
  Data = 0;
  _m_prefetchw(&dword_140E10B24);
  LODWORD(result) = dword_140E10B24;
  do
  {
    v1 = result;
    result = (unsigned int)_InterlockedCompareExchange(&dword_140E10B24, result, result);
  }
  while ( v1 != (_DWORD)result );
  if ( !(_DWORD)result )
  {
    MaximumProcessorCount = HalQueryMaximumProcessorCount();
    if ( MaximumProcessorCount > 0x800 )
    {
      MaximumProcessorCount = 2048;
    }
    RtlInitUnicodeString(&DestinationString, L"Kernel-RegisteredProcessors");
    if ( ZwQueryLicenseValue(&DestinationString, &Type, &Data, 4u, &ResultDataSize) >= 0
      && ResultDataSize == 4
      && Type == 4 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      v4 = CurrentPrcb->CoresPerPhysicalProcessor * CurrentPrcb->LogicalProcessorsPerCore * Data;
      Data = v4;
      if ( MaximumProcessorCount > v4 )
      {
        MaximumProcessorCount = v4;
      }
    }
    result = MaximumProcessorCount;
    _InterlockedExchange(&dword_140E10B24, MaximumProcessorCount);
  }
  return result;
}
