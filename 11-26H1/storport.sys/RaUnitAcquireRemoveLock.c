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

__int64 __fastcall RaUnitAcquireRemoveLock(__int64 a1, _IRP *a2, char a3)
{
  __int64 v3; // r9
  unsigned __int64 v4; // r10
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  int v7; // eax
  int v8; // ebx
  _IO_STACK_LOCATION *v10; // rcx
  unsigned __int8 MajorFunction; // al
  char v12; // al
  char v13; // dl
  _IO_STACK_LOCATION *CurrentStackLocation; // rax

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
          CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
          if ( CurrentStackLocation->MajorFunction == 27 )
          {
            v8 = 0;
            goto LABEL_7;
          }
          if ( CurrentStackLocation->MajorFunction == 14
            && CurrentStackLocation->Parameters.Read.ByteOffset.LowPart == 266276 )
          {
            v8 = 0;
            goto LABEL_7;
          }
        }
        goto LABEL_6;
      }
      if ( a2 )
      {
        v10 = a2->Tail.Overlay.CurrentStackLocation;
        MajorFunction = v10->MajorFunction;
        if ( v10->MajorFunction == 15 )
        {
          v12 = RaidSrbFunctionFromIrp((__int64)a2);
          if ( v13 != -16 && v12 != 1 )
          {
            goto LABEL_6;
          }
        }
        else if ( MajorFunction != 27 )
        {
          if ( MajorFunction == 14 )
          {
            if ( v10->Parameters.Read.ByteOffset.LowPart == 266264 )
            {
              v8 = 0;
              goto LABEL_7;
            }
          }
          else if ( MajorFunction == 22 && v10->MinorFunction == 2 )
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
