/*
 * XREFs of StorPortAdapterPowerRequiredStep2
 * Callers:
 *     StorPortAdapterPowerRequiredStep1
 * Callees:
 *     McTemplateK0pqq_EtwWriteTransfer
 */

void __fastcall StorPortAdapterPowerRequiredStep2(char *Context)
{
  _QWORD **v2; // rsi
  __int64 v3; // rcx
  __int64 v4; // r8
  PVOID Contexta; // [rsp+20h] [rbp-38h]
  PIRP *Irp; // [rsp+28h] [rbp-30h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 10, &LockHandle);
  v2 = (_QWORD **)(Context + 5024);
  if ( (*(_DWORD *)(*(_QWORD *)(*((_QWORD *)Context + 628) + 8LL) + 12LL) & 1) == 0 )
  {
    if ( *((_DWORD *)Context + 87) == 1 )
    {
      if ( (Context[107] & 4) == 0 )
      {
        goto LABEL_6;
      }
      v2 = (_QWORD **)(Context + 5024);
    }
    if ( PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 1),
           2u,
           (POWER_STATE)1,
           StorPortAdapterPoFxD0Completion,
           Context,
           0LL) == STATUS_PENDING )
    {
      Context[107] |= 2u;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      return;
    }
  }
LABEL_6:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PoFxReportDevicePoweredOn(**((POHANDLE **)Context + 628));
  if ( StorEtwLoggingEnabled )
  {
    if ( (byte_1401784B2 & 0x10) != 0 )
    {
      LODWORD(Irp) = 0;
      LODWORD(Contexta) = *((_DWORD *)Context + 14);
      McTemplateK0pqq_EtwWriteTransfer(v3, &EventAdapterPowerRequiredStop, v4, **v2, Contexta, Irp);
    }
  }
}
