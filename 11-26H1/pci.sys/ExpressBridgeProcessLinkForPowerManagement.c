/*
 * XREFs of ExpressBridgeProcessLinkForPowerManagement
 * Callers:
 *     PciProcessBus
 * Callees:
 *     ExpressBridgeEnableCommonClockConfiguration
 *     ExpressLinkDisableL0sL1State
 *     ExpressOverrideLinkPowerManagement
 *     ExpressPortInitializeLinkPowerManagement
 *     ExpressUpdateBaselineLinkPowerManagementSupport
 *     ExpressUpdateBaselineVersion
 *     ExpressUpdateReceiveLaneExitLatency
 */

__int64 __fastcall ExpressBridgeProcessLinkForPowerManagement(__int64 a1)
{
  __int64 v3; // rdi
  _KEVENT *v4; // rsi
  _KEVENT *v5; // rcx
  __int64 i; // rdi
  int *v7; // rcx
  int v8; // edx

  if ( (PciSystemWideHackFlags & 0x40) == 0 )
  {
    if ( *(_DWORD *)a1 != 4 && *(_DWORD *)a1 != 6 )
    {
      return 3221225659LL;
    }
    v3 = **(_QWORD **)(a1 + 8);
    KeEnterCriticalRegion();
    v4 = (_KEVENT *)(v3 + 200);
    KeWaitForSingleObject((PVOID)(v3 + 200), Executive, 0, 0, 0LL);
    v5 = (_KEVENT *)(v3 + 200);
    if ( *(_QWORD *)(v3 + 184) )
    {
      KeSetEvent(v5, 0, 0);
      KeLeaveCriticalRegion();
      if ( (*(_DWORD *)(*(_QWORD *)(a1 + 8) + 920LL) & 0x100LL) != 0 )
      {
        goto LABEL_8;
      }
      if ( (int)ExpressBridgeEnableCommonClockConfiguration(a1) >= 0 )
      {
        ExpressUpdateReceiveLaneExitLatency(a1 + 2496);
      }
      if ( ExpressOverrideLinkPowerManagement(a1) )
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
            {
              ExpressPortInitializeLinkPowerManagement(
                (__int64)v7,
                (_BYTE *)(a1 + 2624),
                (_BYTE *)(a1 + 2625),
                (_DWORD *)(a1 + 2628));
            }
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
