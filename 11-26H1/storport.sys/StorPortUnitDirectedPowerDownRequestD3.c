/*
 * XREFs of StorPortUnitDirectedPowerDownRequestD3
 * Callers:
 *     StorPortUnitDirectedPowerDown
 *     StorPortUnitDirectedPowerDownRequestD3Passive
 * Callees:
 *     McTemplateK0pquuuq_EtwWriteTransfer
 */

void __fastcall StorPortUnitDirectedPowerDownRequestD3(PVOID Context)
{
  NTSTATUS v2; // edi
  __int64 v3; // r8
  int v4; // edx
  __int64 v5; // r8
  __int64 v6; // rcx
  PVOID Contexta; // [rsp+20h] [rbp-68h]
  PIRP *Irp; // [rsp+28h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 6, &LockHandle);
  if ( *((_DWORD *)Context + 137) == 1 )
  {
    if ( (*(_DWORD *)(*((_QWORD *)Context + 234) + 32LL) & 1) == 0 )
    {
      goto LABEL_7;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( KeGetCurrentIrql() )
    {
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)Context + 508, 1, 0) )
      {
        IoQueueWorkItem(
          *((PIO_WORKITEM *)Context + 252),
          StorPortUnitDirectedPowerDownRequestD3Passive,
          DelayedWorkQueue,
          Context);
      }
      return;
    }
    v2 = PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 1),
           0,
           (POWER_STATE)1,
           StorPortUnitPoFxWaitWakeCompletion,
           Context,
           (PIRP *)(*((_QWORD *)Context + 234) + 72LL));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 6, &LockHandle);
    if ( v2 >= 0 )
    {
LABEL_7:
      if ( PoRequestPowerIrp(
             *((PDEVICE_OBJECT *)Context + 1),
             2u,
             (POWER_STATE)4,
             StorPortUnitDirectedPowerDownCompletion,
             Context,
             0LL) == STATUS_PENDING )
      {
        *((_BYTE *)Context + 505) |= 1u;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        _InterlockedExchange((volatile __int32 *)Context + 473, 0);
        return;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  v3 = *((_QWORD *)Context + 234);
  *((_QWORD *)Context + 277) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v4 = *(_DWORD *)(v3 + 32);
  if ( (*(_BYTE *)(*((_QWORD *)Context + 3) + 108LL) & 1) != 0 )
  {
    *(_DWORD *)(v3 + 32) = v4 | 0x80;
    if ( !*((_QWORD *)Context + 276) )
    {
      *((_QWORD *)Context + 276) = *((_QWORD *)Context + 277);
    }
  }
  else
  {
    *(_DWORD *)(v3 + 32) = v4 & 0xFFFFFF7F;
  }
  PoFxCompleteDirectedPowerDown(**((POHANDLE **)Context + 234));
  if ( StorEtwLoggingEnabled && (byte_1401784B2 & 0x10) != 0 )
  {
    v6 = *((_QWORD *)Context + 3);
    LOBYTE(Irp) = *((_BYTE *)Context + 104);
    LODWORD(Contexta) = *(_DWORD *)(v6 + 56);
    McTemplateK0pquuuq_EtwWriteTransfer(
      v6,
      &EventUnitDirectedPowerDownStop,
      v5,
      **((_QWORD **)Context + 234),
      Contexta,
      Irp,
      *((_BYTE *)Context + 105),
      *((_BYTE *)Context + 106),
      0);
  }
}
