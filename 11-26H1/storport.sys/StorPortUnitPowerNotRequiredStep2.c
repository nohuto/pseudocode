/*
 * XREFs of StorPortUnitPowerNotRequiredStep2
 * Callers:
 *     StorPortUnitPowerNotRequiredStep1
 *     StorPortUnitPowerNotRequiredStep2Passive
 * Callees:
 *     McTemplateK0pquuuq_EtwWriteTransfer
 *     RaidAdapterPoFxIdleComponent
 */

void __fastcall StorPortUnitPowerNotRequiredStep2(char *Context)
{
  __int64 v2; // rax
  int v3; // edx
  int v4; // r14d
  NTSTATUS v5; // edi
  __int64 v6; // r8
  int v7; // edx
  __int64 v8; // r8
  __int64 v9; // rcx
  PVOID Contexta; // [rsp+20h] [rbp-68h]
  PIRP *Irp; // [rsp+28h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-38h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 6, &LockHandle);
  v2 = *((_QWORD *)Context + 234);
  v3 = *(_DWORD *)(v2 + 32);
  if ( (v3 & 4) != 0 && (*(_DWORD *)(*(_QWORD *)(v2 + 8) + 12LL) & 2) != 0 )
  {
    KeCancelTimer((PKTIMER)(Context + 1056));
    _interlockedbittestandset((volatile signed __int32 *)Context + 126, 0xDu);
    v4 = 0;
    if ( *(_QWORD *)(*((_QWORD *)Context + 3) + 5024LL)
      && _InterlockedCompareExchange((volatile signed __int32 *)Context + 904, 0, 1) == 1 )
    {
      RaidAdapterPoFxIdleComponent(*((_QWORD *)Context + 3), 0, 0);
    }
    goto LABEL_14;
  }
  v4 = 0;
  if ( *((_DWORD *)Context + 137) != 1 )
  {
    goto LABEL_14;
  }
  if ( (v3 & 1) == 0 )
  {
    goto LABEL_12;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !KeGetCurrentIrql() )
  {
    v5 = PoRequestPowerIrp(
           *((PDEVICE_OBJECT *)Context + 1),
           0,
           (POWER_STATE)1,
           StorPortUnitPoFxWaitWakeCompletion,
           Context,
           (PIRP *)(*((_QWORD *)Context + 234) + 72LL));
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)Context + 6, &LockHandle);
    if ( v5 >= 0 )
    {
LABEL_12:
      v4 = 0;
      if ( PoRequestPowerIrp(
             *((PDEVICE_OBJECT *)Context + 1),
             2u,
             (POWER_STATE)4,
             StorPortUnitPoFxD3Completion,
             Context,
             0LL) == STATUS_PENDING )
      {
        Context[505] |= 1u;
        _InterlockedExchange((volatile __int32 *)Context + 473, 0);
        v4 = 1;
      }
    }
LABEL_14:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v6 = *((_QWORD *)Context + 234);
    *((_QWORD *)Context + 269) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    v7 = *(_DWORD *)(v6 + 32);
    if ( (*(_BYTE *)(*((_QWORD *)Context + 3) + 108LL) & 1) != 0 )
    {
      *(_DWORD *)(v6 + 32) = v7 | 0x20;
      if ( !*((_QWORD *)Context + 266) )
      {
        *((_QWORD *)Context + 266) = *((_QWORD *)Context + 269);
      }
    }
    else
    {
      *(_DWORD *)(v6 + 32) = v7 & 0xFFFFFFDF;
    }
    PoFxCompleteDevicePowerNotRequired(**((POHANDLE **)Context + 234));
    if ( StorEtwLoggingEnabled )
    {
      if ( (byte_1401784B2 & 0x10) != 0 )
      {
        v9 = *((_QWORD *)Context + 3);
        LOBYTE(Irp) = Context[104];
        LODWORD(Contexta) = *(_DWORD *)(v9 + 56);
        McTemplateK0pquuuq_EtwWriteTransfer(
          v9,
          &EventUnitPowerNotRequiredStop,
          v8,
          **((_QWORD **)Context + 234),
          Contexta,
          Irp,
          Context[105],
          Context[106],
          v4);
      }
    }
    return;
  }
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)Context + 508, 1, 0) )
  {
    IoQueueWorkItem(
      *((PIO_WORKITEM *)Context + 252),
      StorPortUnitPowerNotRequiredStep2Passive,
      DelayedWorkQueue,
      Context);
  }
}
