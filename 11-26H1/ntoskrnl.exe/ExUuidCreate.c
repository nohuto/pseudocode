/*
 * XREFs of ExUuidCreate
 * Callers:
 *     ?CreateGuid@SC_ENV@@SAJPEAU_GUID@@@Z
 *     BiCreateObject
 *     CmpCloneHwProfile
 *     CmpInitCmRM
 *     CmpUuidCreate
 *     CmSaveKey
 *     DifExUuidCreateWrapper
 *     EtwpStartLogger
 *     IoGetDeviceDirectory
 *     IopInitializeCrashDump
 *     NtCreateJobObject
 *     PiDevCfgResolveVariableGenerateGuid
 *     PipGenerateContainerID
 *     PopPowerButtonWorkCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpUuidGetValues
 *     ExpUuidSaveSequenceNumberIf
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

NTSTATUS __stdcall ExUuidCreate(UUID *Uuid)
{
  struct _KLOCK_ENTRIES *v1; // r9
  struct _KTHREAD *CurrentThread; // r14
  NTSTATUS Values; // esi
  __int64 v5; // rbx
  char v6; // cl
  int v7; // eax
  __int64 v8; // rbx
  AutoBoost *v10; // rax
  void *v11; // rdx
  AutoBoost *v12; // r15

  CurrentThread = KeGetCurrentThread();
  Values = 0;
  while ( 1 )
  {
    do
    {
      v5 = ExpUuidCachedValues;
      v6 = HIBYTE(NlsMbOemCodePageTag);
      *(_QWORD *)Uuid->Data4 = qword_140FD724C;
      v7 = _InterlockedDecrement(&dword_140FD7248);
    }
    while ( v5 != ExpUuidCachedValues );
    if ( v7 >= 0 )
    {
      v8 = v5 - v7;
      Uuid->Data1 = v8;
      Uuid->Data2 = WORD2(v8);
      Uuid->Data3 = HIWORD(v8) & 0xFFF | 0x1000;
      if ( !v6 )
      {
        return 1073872982;
      }
      return Values;
    }
    --CurrentThread->KernelApcDisable;
    v10 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpUuidLock, 0LL, 0LL, v1);
    v12 = v10;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpUuidLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&ExpUuidLock, v10, (struct _KTHREAD *)&ExpUuidLock);
    }
    if ( v12 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v12, v11);
      }
      else
      {
        *((_BYTE *)v12 + 10) = 1;
      }
    }
    if ( v5 == ExpUuidCachedValues )
    {
      break;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpUuidLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) != 2 )
    {
      goto LABEL_19;
    }
LABEL_21:
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpUuidLock);
LABEL_19:
    KeAbPostRelease((ULONG_PTR)&ExpUuidLock);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  Values = ExpUuidGetValues((__int64)&ExpUuidCachedValues);
  if ( !Values )
  {
    ExpUuidSaveSequenceNumberIf();
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpUuidLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) != 2 )
    {
      goto LABEL_19;
    }
    goto LABEL_21;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpUuidLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpUuidLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpUuidLock);
  KeLeaveCriticalRegionThread((__int64)CurrentThread);
  return Values;
}
