/*
 * XREFs of PsGetSessionById
 * Callers:
 *     ExpNtUpdateWnfStateData
 *     ExpWnfCaptureScopeInstanceId
 *     IopDeviceInterfaceFilterCallback
 *     PiCMMandatoryFilterCallback
 *     PiCMValidateDeviceInstance
 *     PiPnpRtlApplyMandatoryDeviceFilters
 *     PiPnpRtlApplyMandatoryFilters
 *     PiUEventApplyAdditionalFilters
 *     PiUEventBroadcastDevnodesChangedEvent
 *     PiUEventBroadcastHardwareProfilesChangedEvent
 *     PiUEventBroadcastPortsChangedEvent
 *     PiUEventBroadcastVolumesChangedEvent
 *     PsGetSessionObjectById
 *     PsGetSiloBySessionId
 *     PspAttachSession
 *     SeQuerySessionIdTokenEx
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     PsGetCurrentServerSilo
 *     PspSelectSessionAttachProcess
 */

__int64 *__fastcall PsGetSessionById(unsigned int a1)
{
  __int64 *v2; // r14
  PESILO CurrentServerSilo; // rax
  struct _KTHREAD *CurrentThread; // rdi
  PESILO v5; // r15
  AutoBoost *v6; // rax
  void *v7; // rdx
  signed __int8 v8; // cf
  AutoBoost *v9; // rsi
  _QWORD *v10; // rcx
  bool v11; // zf

  v2 = 0LL;
  CurrentServerSilo = PsGetCurrentServerSilo();
  CurrentThread = KeGetCurrentThread();
  v5 = CurrentServerSilo;
  --CurrentThread->SpecialApcDisable;
  v6 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PspActiveProcessLock, 0LL);
  v8 = _interlockedbittestandset64((volatile signed __int32 *)&PspActiveProcessLock, 0LL);
  v9 = v6;
  if ( v8 )
  {
    ExfAcquirePushLockExclusiveEx(&PspActiveProcessLock, v6, (struct _KTHREAD *)&PspActiveProcessLock);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v7);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  v10 = (_QWORD *)PspSessionIdNodes;
  if ( PspSessionIdNodes )
  {
    do
    {
      if ( a1 > *((_DWORD *)v10 - 22) )
      {
        v10 = (_QWORD *)v10[1];
      }
      else
      {
        if ( a1 >= *((_DWORD *)v10 - 22) )
        {
          break;
        }
        v10 = (_QWORD *)*v10;
      }
    }
    while ( v10 );
    if ( v10 && (!v5 || (PESILO)v10[8] == v5) && *((_DWORD *)v10 - 22) == a1 )
    {
      v2 = PspSelectSessionAttachProcess((__int64)(v10 - 12));
    }
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PspActiveProcessLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PspActiveProcessLock);
  }
  KeAbPostRelease((ULONG_PTR)&PspActiveProcessLock);
  v11 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v11 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  return v2;
}
