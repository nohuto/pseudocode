/*
 * XREFs of PoHandleIrp
 * Callers:
 *     IopPoHandleIrp
 * Callees:
 *     IofCompleteRequest
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     PoDeviceAcquireIrp
 *     PoDeviceReleaseIrp
 *     PopDiagTraceDIrpAfterSx
 *     PopDispatchQuerySetIrp
 *     PopEnableIrpWatchdog
 */

char __fastcall PoHandleIrp(PIRP Irp, _DWORD *a2)
{
  struct _IO_STACK_LOCATION *CurrentStackLocation; // r13
  __int64 StackCount; // rax
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rsi
  __int64 v9; // r8
  char v10; // bp
  __int64 DeviceObject; // r14
  signed __int32 v12; // eax
  signed __int32 v13; // ett
  _DWORD *v14; // rdi
  int v15; // eax
  __int64 v17; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  StackCount = Irp->StackCount;
  memset(&LockHandle, 0, sizeof(LockHandle));
  v6 = *((_QWORD *)&Irp->Tail.CompletionKey + 9 * StackCount + 10);
  v7 = *(_QWORD *)(v6 + 24);
  if ( v7 )
  {
    v8 = *(_QWORD *)(*(_QWORD *)(v7 + 312) + 40LL);
  }
  else
  {
    v8 = 0LL;
  }
  v9 = *(_QWORD *)(v6 + 40);
  v10 = 1;
  DeviceObject = (__int64)CurrentStackLocation->DeviceObject;
  if ( !v9 )
  {
    if ( *(_BYTE *)(v6 + 184) == 2 && !*(_DWORD *)(v6 + 188) && *(_DWORD *)(v6 + 192) == 1 )
    {
      KeAcquireInStackQueuedSpinLock(&PopIrpLock, &LockHandle);
      PopIrpLockThread = (__int64)KeGetCurrentThread();
      _InterlockedAnd((volatile signed __int32 *)(v8 + 296), 0xFFFF7FFF);
      v17 = *(_QWORD *)(v8 + 264);
      if ( v17 )
      {
        PopEnableIrpWatchdog(v17);
      }
      PopIrpLockThread = 0LL;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    if ( *(_BYTE *)(v6 + 184) == 2 && *(_DWORD *)(v6 + 188) == 1 )
    {
      _m_prefetchw((const void *)(v8 + 296));
      v12 = *(_DWORD *)(v8 + 296);
      do
      {
        v13 = v12;
        v12 = _InterlockedCompareExchange((volatile signed __int32 *)(v8 + 296), v12, v12);
      }
      while ( v13 != v12 );
      if ( (v12 & 0x8000) != 0 )
      {
        PopDiagTraceDIrpAfterSx((__int64)Irp);
      }
    }
LABEL_12:
    v14 = (_DWORD *)(DeviceObject + 48);
    if ( (*(_DWORD *)(DeviceObject + 48) & 0x8000) == 0 )
    {
      goto LABEL_13;
    }
    goto LABEL_17;
  }
  PoDeviceReleaseIrp((__int64)Irp, *(_BYTE *)(v6 + 184), v9);
  v14 = (_DWORD *)(DeviceObject + 48);
  v15 = *(_DWORD *)(DeviceObject + 48);
  if ( (v15 & 0x8000) != 0 || (v15 & 0x2000) != 0 && KeGetCurrentIrql() == 2 )
  {
    goto LABEL_12;
  }
  v10 = 0;
LABEL_17:
  PoDeviceAcquireIrp((__int64)Irp, CurrentStackLocation->MinorFunction, DeviceObject);
  if ( !v10 )
  {
    return v10;
  }
  if ( (*v14 & 0x8000) != 0 )
  {
    Irp->IoStatus.Status = 0;
    Irp->IoStatus.Information = 0LL;
    IofCompleteRequest(Irp, 0);
    *a2 = 0;
    return v10;
  }
LABEL_13:
  KeAcquireInStackQueuedSpinLock(&PopIrpLock, &LockHandle);
  PopIrpLockThread = (__int64)KeGetCurrentThread();
  PopDispatchQuerySetIrp(Irp);
  PopIrpLockThread = 0LL;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  *a2 = 259;
  return v10;
}
