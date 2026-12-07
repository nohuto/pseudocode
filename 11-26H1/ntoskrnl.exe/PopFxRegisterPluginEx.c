/*
 * XREFs of PopFxRegisterPluginEx
 * Callers:
 *     PoFxRegisterPlugin
 *     PoFxRegisterPluginEx
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopDiagTraceFxPluginRegistration
 *     PopFxInitializeWorkPool
 */

__int64 __fastcall PopFxRegisterPluginEx(unsigned __int16 *a1, __int64 a2, unsigned __int16 *a3)
{
  unsigned __int16 v3; // ax
  int v7; // ebx
  bool v8; // cf
  __int16 v10; // ax
  _QWORD *v11; // r15
  bool v12; // zf
  _DWORD *Pool2; // rax
  _DWORD *v14; // r14
  struct _KLOCK_ENTRIES *v15; // r9
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v17; // rax
  volatile unsigned __int8 *v18; // rdx
  AutoBoost *v19; // r15
  _QWORD *v20; // rax
  __int64 v21; // rdx

  v3 = *a3;
  if ( *a3 > 3u )
  {
    return (unsigned int)-1073700860;
  }
  switch ( v3 )
  {
    case 3u:
      v8 = a3[1] < 0x60u;
      break;
    case 2u:
      v8 = a3[1] < 0x58u;
      break;
    case 0u:
      return (unsigned int)-1073741811;
    default:
      goto LABEL_11;
  }
  if ( v8 )
  {
    return (unsigned int)-1073741811;
  }
LABEL_11:
  if ( a3[1] < 0x38u )
  {
    return (unsigned int)-1073741811;
  }
  v10 = *a1;
  if ( *a1 > 3u )
  {
    return (unsigned int)-1073700859;
  }
  if ( v10 != 3 )
  {
    if ( v10 != 2 || a1[1] < 0x18u )
    {
      return (unsigned int)-1073741811;
    }
    v11 = a1 + 4;
    v12 = *((_QWORD *)a1 + 1) == 0LL;
LABEL_21:
    if ( v12 )
    {
      return (unsigned int)-1073741811;
    }
    goto LABEL_22;
  }
  if ( a1[1] < 0x20u )
  {
    return (unsigned int)-1073741811;
  }
  v11 = a1 + 4;
  if ( !*((_QWORD *)a1 + 1) )
  {
    v12 = *((_QWORD *)a1 + 3) == 0LL;
    goto LABEL_21;
  }
LABEL_22:
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x1A8uLL, 'MXFP');
  v14 = Pool2;
  if ( Pool2 )
  {
    v7 = PopFxInitializeWorkPool((_QWORD *)Pool2 + 15, (__int64)Pool2);
    if ( v7 >= 0 )
    {
      v14[4] = *a1;
      *((_QWORD *)v14 + 3) = a2;
      *((_QWORD *)v14 + 12) = *v11;
      *((_QWORD *)v14 + 13) = *((_QWORD *)a1 + 2);
      if ( *a1 >= 3u )
      {
        *((_QWORD *)v14 + 14) = *((_QWORD *)a1 + 3);
      }
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v17 = (AutoBoost *)KeAbPreAcquire((__int64)&PopFxPluginLock, 0LL, 0LL, v15);
      v19 = v17;
      if ( _interlockedbittestandset64((volatile signed __int32 *)&PopFxPluginLock, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(&PopFxPluginLock, v17, (struct _KTHREAD *)&PopFxPluginLock);
      }
      if ( v19 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          LOBYTE(v18) = 2;
          AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v19 + 33), v18, 1);
        }
        else
        {
          *((_BYTE *)v19 + 10) = 1;
        }
      }
      v20 = (_QWORD *)PopFxDeviceRegisterHead;
      v21 = *(_QWORD *)PopFxDeviceRegisterHead;
      if ( *(_QWORD *)(*(_QWORD *)PopFxDeviceRegisterHead + 8LL) != PopFxDeviceRegisterHead )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v14 = v21;
      *((_QWORD *)v14 + 1) = v20;
      *(_QWORD *)(v21 + 8) = v14;
      *v20 = v14;
      if ( (a2 & 0x80000000) != 0 )
      {
        PopFxDeviceRegisterHead = (__int64)v14;
      }
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopFxPluginLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)&PopFxPluginLock);
      }
      KeAbPostRelease((ULONG_PTR)&PopFxPluginLock);
      KeLeaveCriticalRegion();
      PopDiagTraceFxPluginRegistration((__int64)v14, a2, 0);
      v8 = *a3 < 2u;
      *((_QWORD *)a3 + 2) = PopFxRequestWorker;
      *((_QWORD *)a3 + 6) = PopFxTransitionCriticalResource;
      *((_QWORD *)a3 + 1) = v14;
      *((_QWORD *)a3 + 4) = 0LL;
      *((_QWORD *)a3 + 5) = 0LL;
      *((_QWORD *)a3 + 3) = 0LL;
      if ( !v8 )
      {
        *((_QWORD *)a3 + 7) = PopFxProcessorIdleVeto;
        *((_QWORD *)a3 + 8) = PopFxPlatformIdleVeto;
        *((_QWORD *)a3 + 9) = PopFxUpdateProcessorIdleState;
        *((_QWORD *)a3 + 10) = PopFxUpdatePlatformIdleState;
      }
      if ( *a1 >= 3u )
      {
        *((_QWORD *)a3 + 11) = PopFxRequestCommon;
        if ( *a1 == 3 )
        {
          if ( *((_QWORD *)a1 + 3) )
          {
            PopFxAcpiPepRegistered = 1;
          }
        }
      }
      return 0;
    }
    else
    {
      ExFreePoolWithTag(v14, 'MXFP');
    }
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return (unsigned int)v7;
}
