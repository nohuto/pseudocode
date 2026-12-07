/*
 * XREFs of PnpDelayedRemoveWorker
 * Callers:
 *     PnpChainDereferenceComplete
 * Callees:
 *     ExAcquireResourceExclusiveLite
 *     ExAcquireResourceSharedLite
 *     ExFreePoolWithTag
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObjectWithTag
 *     ObfReferenceObjectWithTag
 *     PipRemoveDevicesInRelationList
 *     PnpDequeuePendingSurpriseRemoval
 *     PnpDisableWatchdog
 *     PnpEnableWatchdog
 */

void __fastcall PnpDelayedRemoveWorker(_QWORD *P)
{
  struct _KTHREAD *CurrentThread; // rax
  char *v3; // rdi
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  char *v7; // rax
  __int64 v8; // rcx
  void *v9; // rcx
  void *v10; // rcx
  PVOID Pa[3]; // [rsp+20h] [rbp-18h] BYREF

  Pa[1] = Pa;
  Pa[0] = Pa;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  ExAcquireResourceExclusiveLite(&PiEngineLock, 1u);
  ExAcquireResourceSharedLite(&IopDeviceTreeLock, 1u);
  *(_QWORD *)&PnpDelayedRemoveWorkerThread = KeGetCurrentThread();
  ExAcquireResourceExclusiveLite(&IopSurpriseRemoveListLock, 1u);
  PnpDequeuePendingSurpriseRemoval((__int64)Pa);
  PnpDelayedRemovePending = 0;
  ExReleaseResourceLite(&IopSurpriseRemoveListLock);
  while ( 1 )
  {
    v3 = (char *)Pa[0];
    if ( Pa[0] == Pa )
    {
      break;
    }
    if ( *((PVOID **)Pa[0] + 1) != Pa || (v4 = *(_QWORD *)Pa[0], *(PVOID *)(*(_QWORD *)Pa[0] + 8LL) != Pa[0]) )
    {
      __fastfail(3u);
    }
    Pa[0] = *(PVOID *)Pa[0];
    *(_QWORD *)(v4 + 8) = Pa;
    if ( P )
    {
      P[2] = v3;
      P[1] = *((_QWORD *)v3 + 7);
      v5 = *((_QWORD *)v3 + 7);
      v6 = v5 ? *(_QWORD *)(*(_QWORD *)(v5 + 312) + 40LL) : 0LL;
      *P = v6;
      v7 = PnpEnableWatchdog(3, (__int64)P, (const UNICODE_STRING *)((v6 + 56) & -(__int64)(v6 != 0)));
      P[3] = v7;
      if ( v7 )
      {
        v10 = (void *)P[1];
        if ( v10 )
        {
          ObfReferenceObjectWithTag(v10, 'VpnP');
        }
      }
    }
    PipRemoveDevicesInRelationList(v3);
    if ( P )
    {
      v8 = P[3];
      if ( v8 )
      {
        PnpDisableWatchdog(v8);
        v9 = (void *)P[1];
        P[3] = 0LL;
        if ( v9 )
        {
          ObfDereferenceObjectWithTag(v9, 'VpnP');
        }
      }
    }
  }
  *(_QWORD *)&PnpDelayedRemoveWorkerThread = 0LL;
  if ( P )
  {
    ExFreePoolWithTag(P, 'TpnP');
  }
  ExReleaseResourceLite(&IopDeviceTreeLock);
  ExReleaseResourceLite(&PiEngineLock);
  KeLeaveCriticalRegion();
}
