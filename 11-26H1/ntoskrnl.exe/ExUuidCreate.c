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
  struct _KTHREAD *CurrentThread; // r14
  NTSTATUS Values; // esi
  __int64 v4; // rbx
  char v5; // cl
  int v6; // eax
  __int64 v7; // rbx
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // r15

  CurrentThread = KeGetCurrentThread();
  Values = 0;
  while ( 1 )
  {
    do
    {
      v4 = ExpUuidCachedValues;
      v5 = HIBYTE(NlsMbOemCodePageTag);
      *(_QWORD *)Uuid->Data4 = qword_140FD724C;
      v6 = _InterlockedDecrement(&dword_140FD7248);
    }
    while ( v4 != ExpUuidCachedValues );
    if ( v6 >= 0 )
    {
      v7 = v4 - v6;
      Uuid->Data1 = v7;
      Uuid->Data2 = WORD2(v7);
      Uuid->Data3 = HIWORD(v7) & 0xFFF | 0x1000;
      if ( !v5 )
      {
        return 1073872982;
      }
      return Values;
    }
    --CurrentThread->KernelApcDisable;
    v9 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&ExpUuidLock, 0LL);
    v11 = v9;
    if ( _interlockedbittestandset64((volatile signed __int32 *)&ExpUuidLock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(&ExpUuidLock, v9, (struct _KTHREAD *)&ExpUuidLock);
    }
    if ( v11 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v11, v10);
      }
      else
      {
        *((_BYTE *)v11 + 10) = 1;
      }
    }
    if ( v4 == ExpUuidCachedValues )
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
