/*
 * XREFs of NvmeNamespaceDirectedPowerDownCompletion
 * Callers:
 *     <none>
 * Callees:
 *     NvmeNamespaceCancelWaitWakeIrp
 *     NvmeNamespaceCheckAndAcquirePoFx
 *     NvmeNamespaceReleasePoFx
 */

void __fastcall NvmeNamespaceDirectedPowerDownCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        char *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // esi
  char *v7; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  Status = IoStatus->Status;
  if ( NvmeNamespaceCheckAndAcquirePoFx((__int64)Context) )
  {
    v7 = Context + 128;
    if ( Status < 0 )
    {
      KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*(_QWORD *)v7 + 88LL), &LockHandle);
      NvmeNamespaceCancelWaitWakeIrp((__int64)Context);
      KeReleaseInStackQueuedSpinLock(&LockHandle);
    }
    *(_DWORD *)(*(_QWORD *)v7 + 80LL) &= ~4u;
    PoFxCompleteDirectedPowerDown(**(POHANDLE **)(*(_QWORD *)v7 + 8LL));
    *(_BYTE *)(*(_QWORD *)(*(_QWORD *)v7 + 8LL) + 41LL) = 1;
    NvmeNamespaceReleasePoFx((__int64)Context);
  }
}
