/*
 * XREFs of PopDirectedDripsNotifyAppsAndServices
 * Callers:
 *     PopDirectedDripsEngage
 *     PopDirectedDripsNotify
 *     PopPowerAggregatorDisengageModernStandby
 * Callees:
 *     MmLockPagableSectionByHandle
 *     MmUnlockPagableImageSection
 *     PoBlockConsoleSwitch
 *     PopDiagTraceDirectedDripsNotifyAppsAndServices
 *     PopDirectedDripsSendSuspendResumeNotification
 *     PopDispatchStateCallout
 */

void __fastcall PopDirectedDripsNotifyAppsAndServices(__int64 a1, _DWORD *a2, unsigned __int8 a3)
{
  int v6; // [rsp+50h] [rbp+18h] BYREF

  _InterlockedOr((volatile signed __int32 *)a1, 0);
  if ( a3 )
  {
    MmLockPagableSectionByHandle(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
    a2[17] = *a2;
    a2[15] = 2;
    a2[16] = 5;
    a2[19] = 21;
    a2[8] = PoBlockConsoleSwitch((__int64)(a2 + 10));
    PopDirectedDripsSendSuspendResumeNotification(1, 1);
    PopDirectedDripsSendSuspendResumeNotification(0, 1);
    _InterlockedOr((volatile signed __int32 *)a1, 8u);
    *(_DWORD *)(a1 + 136) = 0;
  }
  else
  {
    PopDirectedDripsSendSuspendResumeNotification(0, 0);
    PopDirectedDripsSendSuspendResumeNotification(1, 0);
    v6 = a2[8];
    a2[18] = 7;
    PopDispatchStateCallout((__int64)(a2 + 10), &v6);
    MmUnlockPagableImageSection(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
    _InterlockedAnd((volatile signed __int32 *)a1, 0xFFFFFFF7);
  }
  PopDiagTraceDirectedDripsNotifyAppsAndServices(a3, 0LL, 0LL);
}
