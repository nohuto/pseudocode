/*
 * XREFs of PopPdcCsDeviceNotification
 * Callers:
 *     NtPowerInformation
 *     PopPdcCsCheckSystemVolumeDevice
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     PopAcquirePolicyLock
 *     PopNetCompliantNicUpdate
 *     PopNetNonCompliantDeviceUpdate
 *     PopNetUpdateCsConsumptionFlags
 *     PopPdcUpdateDeviceCompliance
 *     PopReleasePolicyLock
 *     SSHSupportIsPlatformAoAc
 */

__int64 __fastcall PopPdcCsDeviceNotification(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v5; // rax
  void *v6; // rdx
  signed __int8 v7; // cf
  AutoBoost *v8; // rbp
  _DWORD *v9; // rcx
  _DWORD *v10; // r8
  char v11; // dl
  __int64 v13; // rdx
  _QWORD *v14; // rcx
  _QWORD *v15; // rax
  void **v16; // rdx
  _QWORD *Pool2; // rax

  v2 = 0;
  if ( !SSHSupportIsPlatformAoAc() )
  {
    return v2;
  }
  if ( *(_DWORD *)(v3 + 8) > 4u )
  {
    return (unsigned int)-1073741811;
  }
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v5 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&PopPdcDeviceListLock, 0LL);
  v7 = _interlockedbittestandset64((volatile signed __int32 *)&PopPdcDeviceListLock, 0LL);
  v8 = v5;
  if ( v7 )
  {
    ExfAcquirePushLockExclusiveEx(&PopPdcDeviceListLock, v5, (struct _KTHREAD *)&PopPdcDeviceListLock);
  }
  if ( v8 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v8, v6);
    }
    else
    {
      *((_BYTE *)v8 + 10) = 1;
    }
  }
  v9 = PopPdcDeviceList;
  v10 = 0LL;
  v11 = 0;
  while ( v9 != (_DWORD *)&PopPdcDeviceList )
  {
    v10 = v9;
    if ( *((_QWORD *)v9 + 2) == *(_QWORD *)a1 )
    {
      v11 = 1;
      break;
    }
    v9 = *(_DWORD **)v9;
  }
  if ( *(_BYTE *)(a1 + 12) )
  {
    if ( v11 )
    {
      ++v10[7];
      goto LABEL_15;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x28uLL, 'oCSC');
    if ( !Pool2 )
    {
      v2 = -1073741801;
      goto LABEL_15;
    }
    Pool2[2] = *(_QWORD *)a1;
    *((_DWORD *)Pool2 + 6) = *(_DWORD *)(a1 + 8);
    *((_BYTE *)Pool2 + 32) = *(_BYTE *)(a1 + 13);
    *((_DWORD *)Pool2 + 7) = 1;
    v14 = off_140E08148;
    if ( *off_140E08148 == (_UNKNOWN *)&PopPdcDeviceList )
    {
      *Pool2 = &PopPdcDeviceList;
      Pool2[1] = v14;
      *v14 = Pool2;
      off_140E08148 = (_UNKNOWN **)Pool2;
      goto LABEL_20;
    }
LABEL_28:
    __fastfail(3u);
  }
  if ( v11 )
  {
    if ( (int)--v10[7] > 0 )
    {
      goto LABEL_15;
    }
    v15 = *(_QWORD **)v9;
    if ( *(_DWORD **)(*(_QWORD *)v9 + 8LL) == v9 )
    {
      v16 = (void **)*((_QWORD *)v9 + 1);
      if ( *v16 == v9 )
      {
        *v16 = v15;
        v15[1] = v16;
        ExFreePoolWithTag(v10, 'oCSC');
LABEL_20:
        PopPdcUpdateDeviceCompliance();
        PopAcquirePolicyLock();
        v13 = *(int *)(a1 + 8);
        if ( (((_DWORD)v13 - 1) & 0xFFFFFFFC) != 0 || (_DWORD)v13 == 3 )
        {
          if ( PopCsDeviceCompliance[v13] == -1 )
          {
            PopNetNonCompliantDeviceUpdate(*(_BYTE *)(a1 + 12), v13);
          }
        }
        else
        {
          if ( *(_BYTE *)(a1 + 13) )
          {
            PopNetCompliantNicUpdate(*(_BYTE *)(a1 + 12));
          }
          PopNetUpdateCsConsumptionFlags();
        }
        PopReleasePolicyLock();
        goto LABEL_15;
      }
    }
    goto LABEL_28;
  }
  v2 = -1073741811;
LABEL_15:
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&PopPdcDeviceListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&PopPdcDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopPdcDeviceListLock);
  KeLeaveCriticalRegion();
  return v2;
}
