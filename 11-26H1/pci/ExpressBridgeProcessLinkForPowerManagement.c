/*
 * XREFs of ExpressBridgeProcessLinkForPowerManagement @ 0x14009E92C
 * Callers:
 *     PciProcessBus @ 0x14009E444 (PciProcessBus.c)
 * Callees:
 *     ExpressLinkDisableL0sL1State @ 0x14001B1D8 (ExpressLinkDisableL0sL1State.c)
 *     ExpressBridgeEnableCommonClockConfiguration @ 0x14001C4DC (ExpressBridgeEnableCommonClockConfiguration.c)
 *     ExpressUpdateBaselineLinkPowerManagementSupport @ 0x1400714E8 (ExpressUpdateBaselineLinkPowerManagementSupport.c)
 *     ExpressUpdateBaselineVersion @ 0x1400715B8 (ExpressUpdateBaselineVersion.c)
 *     ExpressPortInitializeLinkPowerManagement @ 0x1400A56F4 (ExpressPortInitializeLinkPowerManagement.c)
 *     ExpressUpdateReceiveLaneExitLatency @ 0x1400A5800 (ExpressUpdateReceiveLaneExitLatency.c)
 *     ExpressOverrideLinkPowerManagement @ 0x1400A90AC (ExpressOverrideLinkPowerManagement.c)
 */

__int64 __fastcall ExpressBridgeProcessLinkForPowerManagement(__int64 a1)
{
  __int64 v3; // rdi
  struct _KEVENT *v4; // rsi
  struct _KEVENT *v5; // rcx
  __int64 i; // rdi
  int *v7; // rcx
  int v8; // edx

  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    if ( *(_DWORD *)a1 != 4 && *(_DWORD *)a1 != 6 )
      return 3221225659LL;
    v3 = **(_QWORD **)(a1 + 8);
    KeEnterCriticalRegion();
    v4 = (struct _KEVENT *)(v3 + 200);
    KeWaitForSingleObject((PVOID)(v3 + 200), Executive, 0, 0, 0LL);
    v5 = (struct _KEVENT *)(v3 + 200);
    if ( *(_QWORD *)(v3 + 184) )
    {
      KeSetEvent(v5, 0, 0);
      KeLeaveCriticalRegion();
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 920LL) & 0x100LL) != 0 )
        goto LABEL_8;
      if ( (int)ExpressBridgeEnableCommonClockConfiguration(a1) >= 0 )
        ExpressUpdateReceiveLaneExitLatency(a1 + 2496);
      if ( (unsigned __int8)ExpressOverrideLinkPowerManagement(a1) )
      {
LABEL_8:
        *(_DWORD *)(a1 + 2628) |= 0x20002u;
        *(_WORD *)(a1 + 2624) = 257;
      }
      else
      {
        KeEnterCriticalRegion();
        KeWaitForSingleObject((PVOID)(v3 + 200), Executive, 0, 0, 0LL);
        for ( i = *(_QWORD *)(v3 + 184); i; i = *(_QWORD *)(i + 152) )
        {
          v7 = *(int **)(i + 216);
          if ( v7 )
          {
            v8 = *v7;
            if ( !*v7 || ((v8 - 1) & 0xFFFFFFF9) == 0 && v8 != 3 )
              ExpressPortInitializeLinkPowerManagement(v7, a1 + 2624, a1 + 2625, a1 + 2628);
          }
        }
        KeSetEvent(v4, 0, 0);
        KeLeaveCriticalRegion();
        ExpressUpdateBaselineLinkPowerManagementSupport(a1, (_BYTE *)(a1 + 2624), (_BYTE *)(a1 + 2625));
        ExpressUpdateBaselineVersion(a1);
      }
      ExpressLinkDisableL0sL1State(a1);
    }
    else
    {
      KeSetEvent(v5, 0, 0);
      KeLeaveCriticalRegion();
    }
  }
  return 0LL;
}
