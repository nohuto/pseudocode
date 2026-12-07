/*
 * XREFs of WheaRegisterErrorSourceOverride
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memset_0
 *     WheaAddErrorSource
 */

NTSTATUS WheaRegisterErrorSourceOverride(
        WHEA_ERROR_SOURCE_OVERRIDE_SETTINGS *OverrideSettings,
        PWHEA_ERROR_SOURCE_CONFIGURATION OverrideConfig,
        WHEA_SIGNAL_HANDLER_OVERRIDE_CALLBACK OverrideCallback)
{
  struct _KLOCK_ENTRIES *v3; // r9
  __int64 Type; // r15
  struct _KTHREAD *CurrentThread; // rax
  __int64 v8; // rdi
  volatile signed __int32 *v9; // rbx
  AutoBoost *v10; // rax
  volatile unsigned __int8 *v11; // rdx
  AutoBoost *v12; // r14
  int v13; // esi
  signed __int32 v15[8]; // [rsp+0h] [rbp-438h] BYREF
  _WHEA_ERROR_SOURCE_DESCRIPTOR ErrorSource; // [rsp+20h] [rbp-418h] BYREF

  Type = OverrideSettings->Type;
  if ( (unsigned int)Type > 0x12 || (_DWORD)Type == 16 )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( !OverrideConfig->Correct
    || !OverrideConfig->Initialize
    || !OverrideConfig->CreateRecord
    || !OverrideConfig->Recover
    || !OverrideConfig->Uninitialize )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  CurrentThread = KeGetCurrentThread();
  v8 = Type << 6;
  v9 = (volatile signed __int32 *)&WheapSourceConfigOverride[8 * Type];
  --CurrentThread->KernelApcDisable;
  v10 = (AutoBoost *)KeAbPreAcquire((__int64)v9, 0LL, 0LL, v3);
  v12 = v10;
  if ( _interlockedbittestandset64(v9, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)&WheapSourceConfigOverride[8 * Type],
      v10,
      (struct _KTHREAD *)&WheapSourceConfigOverride[8 * Type]);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v11) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v12 + 33), v11, 1);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  if ( algn_140EEFA18[v8] )
  {
    v13 = -1073740024;
  }
  else
  {
    *(_DWORD *)&algn_140EEFA18[v8 + 4] = OverrideConfig->Flags;
    *(_QWORD *)((char *)&unk_140EEFA20 + v8) = OverrideConfig->Correct;
    *(_QWORD *)((char *)&unk_140EEFA28 + v8) = OverrideConfig->Initialize;
    *(_QWORD *)((char *)&unk_140EEFA30 + v8) = OverrideConfig->CreateRecord;
    *(_QWORD *)((char *)&unk_140EEFA38 + v8) = OverrideConfig->Recover;
    *(_QWORD *)((char *)&unk_140EEFA40 + v8) = OverrideConfig->Uninitialize;
    _InterlockedOr(v15, 0);
    algn_140EEFA18[v8] = 1;
    memset_0(&ErrorSource, 0, sizeof(ErrorSource));
    ErrorSource.NumRecordsToPreallocate = OverrideSettings->NumRecordsToPreallocate;
    ErrorSource.MaxSectionsPerRecord = OverrideSettings->MaxSectionsPerRecord;
    ErrorSource.MaxRawDataLength = OverrideSettings->MaxRawDataLength;
    ErrorSource.Length = 972;
    ErrorSource.Version = 10;
    ErrorSource.Type = Type;
    ErrorSource.State = WheaErrSrcStateStopped;
    ErrorSource.ErrorSourceId = 0;
    ErrorSource.Flags = 0x40000000;
    v13 = WheaAddErrorSource(&ErrorSource, 0LL);
    if ( v13 < 0 )
    {
      *(_QWORD *)((char *)&unk_140EEFA20 + v8) = HalSystemVectorDispatchEntry;
      *(_QWORD *)((char *)&unk_140EEFA28 + v8) = xHalPciEarlyRestore;
      *(_QWORD *)((char *)&unk_140EEFA30 + v8) = WheapDefaultErrSrcCreateRecord;
      *(_QWORD *)((char *)&unk_140EEFA38 + v8) = HalSystemVectorDispatchEntry;
      *(_QWORD *)((char *)&unk_140EEFA40 + v8) = xHalTimerWatchdogStop;
      *(_QWORD *)((char *)&unk_140EEFA48 + v8) = 0LL;
    }
    else
    {
      v13 = 0;
      WheapOverrideHandler[Type] = (__int64)OverrideCallback;
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v9, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(&WheapSourceConfigOverride[8 * Type]);
  }
  KeAbPostRelease((ULONG_PTR)&WheapSourceConfigOverride[8 * Type]);
  KeLeaveCriticalRegion();
  return v13;
}
