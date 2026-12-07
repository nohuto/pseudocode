/*
 * XREFs of RaUnitAcquireRemoveLock
 * Callers:
 *     RaAdapterUpdateAssociatedUnitsIdentity
 *     RaDriverScsiIrp
 *     RaidAdapterCheckWaitTimeout
 *     RaidAdapterScsiMiniportIoctlWithAddress
 *     RaidUnitAbortSrb
 *     RaidUnitProcessBusyRequest
 *     RaidUnitProcessSetDevicePowerIrpComplete
 *     RaidUnitSetDevicePowerIrp
 *     RaidUnitSetSystemPowerIrp
 *     RaidUnitUpdateDynamicRegistrySettings
 *     RaUnitDeviceUsageNotificationIrp
 *     RaUnitGetInstances
 *     RaUnitIncrementOutstandingIrpRequests
 *     RaUnitPnpIrp
 *     RaUnitPowerIrp
 *     RaUnitStartResetIo
 *     RaUnitStorageDumpControl
 *     RaWmiDispatchIrp
 *     StorEtwResetCounters
 *     StorpLogPerUnitStatistics
 * Callees:
 *     RaidSrbFunctionFromIrp
 */

__int64 __fastcall RaUnitAcquireRemoveLock(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r9
  unsigned __int64 v4; // r10
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  int v7; // eax
  int v8; // ebx
  char *v10; // rcx
  char v11; // al
  char v12; // al
  char v13; // dl
  __int64 v14; // rax

  v3 = a1;
  v4 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 6;
  v5 = *(_DWORD *)(v4 + *(_QWORD *)(a1 + 40));
  while ( (v5 & 1) == 0 )
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v4 + *(_QWORD *)(a1 + 40)), v5 + 2, v5);
    if ( v6 == v5 )
    {
      goto LABEL_4;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 1032));
LABEL_4:
  v7 = *(_DWORD *)(a1 + 56);
  if ( a3 )
  {
    if ( v7 != 6 )
    {
      if ( v7 != 7 )
      {
        if ( v7 != 5 )
        {
          v8 = 0;
          goto LABEL_7;
        }
        if ( a2 )
        {
          v14 = *(_QWORD *)(a2 + 184);
          if ( *(_BYTE *)v14 == 27 )
          {
            v8 = 0;
            goto LABEL_7;
          }
          if ( *(_BYTE *)v14 == 14 && *(_DWORD *)(v14 + 24) == 266276 )
          {
            v8 = 0;
            goto LABEL_7;
          }
        }
        goto LABEL_6;
      }
      if ( a2 )
      {
        v10 = *(char **)(a2 + 184);
        v11 = *v10;
        if ( *v10 == 15 )
        {
          v12 = RaidSrbFunctionFromIrp(a2);
          if ( v13 != -16 && v12 != 1 )
          {
            goto LABEL_6;
          }
        }
        else if ( v11 != 27 )
        {
          if ( v11 == 14 )
          {
            if ( *((_DWORD *)v10 + 6) == 266264 )
            {
              v8 = 0;
              goto LABEL_7;
            }
          }
          else if ( v11 == 22 && v10[1] == 2 )
          {
            v8 = 0;
            goto LABEL_7;
          }
          goto LABEL_6;
        }
        v8 = 0;
        goto LABEL_7;
      }
    }
  }
  else if ( v7 != 6 && v7 != 7 && v7 != 5 )
  {
    v8 = 0;
    goto LABEL_7;
  }
LABEL_6:
  v8 = -1073741738;
LABEL_7:
  if ( v8 < 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 1032), 0xFFFFFFFF) == 1 )
  {
    KeSetEvent((PRKEVENT)(v3 + 520), 0, 0);
  }
  return (unsigned int)v8;
}
