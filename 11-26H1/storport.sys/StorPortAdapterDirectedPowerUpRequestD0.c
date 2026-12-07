/*
 * XREFs of StorPortAdapterDirectedPowerUpRequestD0
 * Callers:
 *     StorPortAdapterDirectedPowerUp
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer
 *     RaFlushDFxQueue
 */

void __fastcall StorPortAdapterDirectedPowerUpRequestD0(char *Context)
{
  __int64 v2; // rcx
  __int64 v3; // r8
  PVOID Contexta; // [rsp+20h] [rbp-38h]
  PIRP *Irp; // [rsp+28h] [rbp-30h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 10, &LockHandle);
  if ( (*((_DWORD *)Context + 87) != 1 || (Context[107] & 4) != 0)
    && PoRequestPowerIrp(
         *((PDEVICE_OBJECT *)Context + 1),
         2u,
         (POWER_STATE)1,
         StorPortAdapterDirectedPowerUpCompletion,
         Context,
         0LL) == STATUS_PENDING )
  {
    Context[107] |= 2u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    PoFxReportDevicePoweredOn(**((POHANDLE **)Context + 628));
    if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
    {
      LODWORD(Irp) = 0;
      LODWORD(Contexta) = *((_DWORD *)Context + 14);
      McTemplateK0pqq_EtwWriteTransfer(
        v2,
        &EventAdapterDirectedPowerUpStop,
        v3,
        **((_QWORD **)Context + 628),
        Contexta,
        Irp);
    }
    if ( *((char **)Context + 726) == Context + 5808 )
    {
      Context[109] &= ~0x40u;
    }
    else
    {
      RaFlushDFxQueue(*((_DEVICE_OBJECT **)Context + 1));
    }
  }
}
