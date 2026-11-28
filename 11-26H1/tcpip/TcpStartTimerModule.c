/*
 * XREFs of TcpStartTimerModule @ 0x1401663F0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x140069F58 (McTemplateK0z_EtwWriteTransfer.c)
 *     NetioGetNextActiveProcessor @ 0x1400FE4D0 (NetioGetNextActiveProcessor.c)
 *     Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline @ 0x140166230 (Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline.c)
 *     TcpInitializeTimer @ 0x140166268 (TcpInitializeTimer.c)
 */

__int64 TcpStartTimerModule()
{
  ULONG MaximumProcessorCount; // eax
  __int64 v1; // r8
  unsigned int v2; // ebx
  int IsEnabledNoReportingNoInline; // eax
  signed int i; // [rsp+40h] [rbp+8h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TimerTable = (PVOID)ExAllocatePool2(64LL, 240LL * MaximumProcessorCount, 1953522516LL);
  if ( TimerTable )
  {
    v2 = 0;
    for ( i = -1; NetioGetNextActiveProcessor(&i); TcpInitializeTimer((PKSPIN_LOCK)TimerTable + 30 * i, i) )
      ;
    KeInitializeSpinLock(&TcpGlobalTimerLock);
    KeInitializeDpc(&TcpGlobalTimerDpc, (PKDEFERRED_ROUTINE)TcpGlobalTimeoutHandler, 0LL);
    KeInitializeTimerEx(&TcpGlobalTimer, NotificationTimer);
    if ( (Feature_TCPIP_Timer_Coalesce__private_featureState & 2) != 0 )
      IsEnabledNoReportingNoInline = Feature_TCPIP_Timer_Coalesce__private_featureState & 1;
    else
      IsEnabledNoReportingNoInline = Feature_TCPIP_Timer_Coalesce__private_IsEnabledNoReportingNoInline();
    if ( !IsEnabledNoReportingNoInline || TcpDisableTimerCoalesce )
    {
      DueTime.QuadPart = -10000LL;
      KeSetTimerEx(&TcpGlobalTimer, (LARGE_INTEGER)-10000LL, 0, &TcpGlobalTimerDpc);
    }
    else
    {
      DueTime.QuadPart = -80000LL;
      KeSetCoalescableTimer(&TcpGlobalTimer, (LARGE_INTEGER)-80000LL, 0, 7u, &TcpGlobalTimerDpc);
    }
    TcpStartedModules |= 0x100uLL;
  }
  else
  {
    v2 = -1073741801;
    if ( byte_140236823 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v1,
        L"timer wheels (TCP)");
  }
  return v2;
}
