/*
 * XREFs of HalpIommuDeleteDevice
 * Callers:
 *     HalpIommuBlockDevice
 *     HalpIommuHandleFaultWorkerRoutine
 *     HalpIommuUnblockDevice
 *     IommuCreateAtsDevice
 *     IommuDeleteAtsDevice
 *     IommuDeviceCreate
 *     IommuDeviceDelete
 *     IommuDomainAttachDevice
 *     IommuDomainDetachDevice
 *     IommuMapDevice
 *     IommuUnmapDevice
 * Callees:
 *     ?KiAbpSetEntryValue@AutoBoost@@YAXPECEEK@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     HalpMmAllocCtxFree
 *     IidAreIdsStrictlyEqual
 *     IommupDeviceDisableSvm
 *     IommupDeviceUnregisterFaultCallback
 *     IommupHvUnregisterDeviceId
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     ObfDereferenceObjectWithTag
 */

__int64 __fastcall HalpIommuDeleteDevice(__int64 *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  char v5; // si
  _QWORD *v6; // r14
  AutoBoost *v7; // rax
  volatile unsigned __int8 *v8; // rdx
  signed __int8 v9; // cf
  AutoBoost *v10; // rdi
  unsigned __int8 CurrentIrql; // di
  __int64 i; // r10
  __int64 v13; // r10
  bool v14; // zf
  int v15; // edx
  __int64 v17; // rcx
  char v18; // si
  __int64 v19; // rax
  unsigned __int8 v20; // di
  _QWORD *v21; // rdx
  _QWORD *v22; // rax
  unsigned __int8 v23; // di
  __int64 v24; // rdx
  _QWORD *v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned int v30; // edi
  __int64 v31; // rdx
  void *v32; // rcx

  v5 = 0;
  v6 = 0LL;
  v7 = (AutoBoost *)KeAbPreAcquire((__int64)&HalpIommuDeviceCreatedListPushLock, 0LL, 0LL, a4);
  v9 = _interlockedbittestandset64((volatile signed __int32 *)&HalpIommuDeviceCreatedListPushLock, 0LL);
  v10 = v7;
  if ( v9 )
  {
    ExfAcquirePushLockExclusiveEx(
      &HalpIommuDeviceCreatedListPushLock,
      v7,
      (struct _KTHREAD *)&HalpIommuDeviceCreatedListPushLock);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      LOBYTE(v8) = 2;
      AutoBoost::KiAbpSetEntryValue((AutoBoost *)((char *)v10 + 33), v8, 1);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v8) = 15;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, (int)v8);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
  for ( i = HalpIommuDeviceCreatedList; (__int64 *)i != &HalpIommuDeviceCreatedList; i = *(_QWORD *)v13 )
  {
    v6 = (_QWORD *)i;
    if ( IidAreIdsStrictlyEqual(*(int **)(i + 16), *a1) )
    {
      v14 = (*(_DWORD *)(v13 + 32))-- == 1;
      if ( v14 )
      {
        v5 = 1;
        break;
      }
    }
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  if ( !v5 )
  {
    if ( (_InterlockedExchangeAdd64(
            (volatile signed __int64 *)&HalpIommuDeviceCreatedListPushLock,
            0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&HalpIommuDeviceCreatedListPushLock);
    }
    KeAbPostRelease((ULONG_PTR)&HalpIommuDeviceCreatedListPushLock);
    return 0LL;
  }
  v17 = a1[53];
  v18 = 0;
  if ( v17 )
  {
    if ( HalpHvIommu )
    {
      v19 = a1[4];
    }
    else
    {
      *(_QWORD *)(v17 + 32) = a1[6];
      v17 = a1[53];
      v19 = *(_QWORD *)(a1[5] + 8);
    }
    *(_QWORD *)(v17 + 24) = v19;
    *(_QWORD *)(a1[53] + 16) = *a1;
    v20 = KeGetCurrentIrql();
    if ( v20 != 15 )
    {
      __writecr8(0xFuLL);
    }
    if ( KiIrqlFlags )
    {
      LOBYTE(v15) = 15;
      KiRaiseIrqlProcessIrqlFlags(v20, v15);
    }
    ExAcquireSpinLockExclusiveAtDpcLevel(&HalpIommuFaultIgnoreListSpinLock);
    v21 = (_QWORD *)qword_140FBBEE8;
    if ( *(__int64 **)qword_140FBBEE8 != &HalpIommuFaultIgnoreList )
    {
LABEL_60:
      __fastfail(3u);
    }
    v22 = (_QWORD *)a1[53];
    *v22 = &HalpIommuFaultIgnoreList;
    v22[1] = v21;
    *v21 = v22;
    qword_140FBBEE8 = (__int64)v22;
    a1[53] = 0LL;
    ExReleaseSpinLockExclusiveFromDpcLevel(&HalpIommuFaultIgnoreListSpinLock);
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v20);
    }
    __writecr8(v20);
    v18 = 1;
  }
  v23 = KeGetCurrentIrql();
  if ( v23 != 15 )
  {
    __writecr8(0xFuLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v15) = 15;
    KiRaiseIrqlProcessIrqlFlags(v23, v15);
  }
  ExAcquireSpinLockExclusiveAtDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
  v24 = *v6;
  if ( *(_QWORD **)(*v6 + 8LL) != v6 )
  {
    goto LABEL_60;
  }
  v25 = (_QWORD *)v6[1];
  if ( (_QWORD *)*v25 != v6 )
  {
    goto LABEL_60;
  }
  *v25 = v24;
  *(_QWORD *)(v24 + 8) = v25;
  ExReleaseSpinLockExclusiveFromDpcLevel(&HalpIommuDeviceCreatedListSpinLock);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v23);
  }
  __writecr8(v23);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&HalpIommuDeviceCreatedListPushLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&HalpIommuDeviceCreatedListPushLock);
  }
  KeAbPostRelease((ULONG_PTR)&HalpIommuDeviceCreatedListPushLock);
  HalpMmAllocCtxFree(v26, v6[2]);
  HalpMmAllocCtxFree(v27, (__int64)v6);
  if ( v18 )
  {
    v14 = HalpHvIommu == 0;
    *a1 = 0LL;
    if ( v14 )
    {
      a1[6] = 0LL;
    }
  }
  if ( a1[12] )
  {
    IommupDeviceUnregisterFaultCallback((__int64)a1);
  }
  v30 = IommupDeviceDisableSvm((__int64)a1, v28);
  if ( HalpHvIommu )
  {
    if ( !v18 )
    {
      v30 = IommupHvUnregisterDeviceId(a1[4]);
    }
  }
  else
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(a1[4] + 16), a1[5], 0LL);
    v31 = a1[6];
    if ( v31 )
    {
      HalpMmAllocCtxFree(v29, v31);
    }
  }
  if ( *a1 )
  {
    HalpMmAllocCtxFree(v29, *a1);
  }
  v32 = (void *)a1[1];
  if ( v32 )
  {
    ObfDereferenceObjectWithTag(v32, 'DlaH');
    a1[1] = 0LL;
  }
  HalpMmAllocCtxFree((__int64)v32, (__int64)a1);
  return v30;
}
