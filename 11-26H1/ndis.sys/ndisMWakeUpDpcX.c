/*
 * XREFs of ?ndisMWakeUpDpcX@@YAXPEAX000@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisSetWakeUpTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisTraceDpcEnd@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K_K@Z
 *     ?ndisTraceDpcStart@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     Feature_CFHCancelTimerFix__private_IsEnabledDeviceUsageNoInline
 */

void __fastcall ndisMWakeUpDpcX(
        PVOID SystemSpecific1,
        struct _NDIS_MINIPORT_BLOCK *FunctionContext,
        PVOID SystemSpecific2,
        PVOID SystemSpecific3)
{
  char v5; // si
  char v6; // di
  __int64 Clock; // r15
  char v8; // bp
  unsigned __int64 *p_Lock; // r14
  __int64 v10; // rax
  WORK_QUEUE_TYPE v11; // edx
  KSPIN_LOCK *v12; // rcx

  v5 = 0;
  v6 = 1;
  Clock = 0LL;
  if ( HIBYTE(dword_140125028) )
  {
    v8 = 1;
    ndisTraceDpcStart(FunctionContext, 4);
    Clock = WmiGetClock(0LL, 0LL);
  }
  else
  {
    v8 = 0;
  }
  NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(FunctionContext);
  if ( (FunctionContext->Flags & 0x80000000) != 0 || (FunctionContext->PnPFlags & 0x20080000) != 0 )
  {
    p_Lock = &FunctionContext->Lock;
    FunctionContext->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&FunctionContext->Lock);
  }
  else
  {
    p_Lock = &FunctionContext->Lock;
    FunctionContext->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(&FunctionContext->Lock);
    if ( (unsigned __int8)ndisReferenceMiniport(FunctionContext, 0x53u) )
    {
      if ( _InterlockedCompareExchange(&FunctionContext->CFHWorkItemQueued, 1, 0) )
      {
        ndisDereferenceMiniport(FunctionContext, 0x53u);
      }
      else
      {
        if ( FunctionContext->MajorNdisVersion > 6u
          || FunctionContext->MajorNdisVersion == 6 && FunctionContext->MinorNdisVersion >= 0x50u )
        {
          v11 = CustomPriorityWorkQueue|NormalWorkQueue;
        }
        else
        {
          v11 = CustomPriorityWorkQueue|RealTimeWorkQueue|0x8;
        }
        ExQueueWorkItem(&FunctionContext->CFHWorkItem, v11);
      }
    }
    else
    {
      v5 = 1;
    }
    v6 = v5;
  }
  if ( (unsigned int)Feature_CFHCancelTimerFix__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( !v6 && !v5 )
    {
      goto LABEL_13;
    }
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(FunctionContext);
    if ( v6 )
    {
      KeSetEvent(&FunctionContext->CFHCompletedEvent, 0, 0);
    }
    if ( v5 && (FunctionContext->Flags & 0x80000000) == 0 && (FunctionContext->PnPFlags & 0x20080000) == 0 )
    {
      ndisSetWakeUpTimer(FunctionContext);
    }
    v12 = &FunctionContext->Lock;
    goto LABEL_40;
  }
  if ( v6 )
  {
    KeSetEvent(&FunctionContext->CFHCompletedEvent, 0, 0);
  }
  if ( v5 )
  {
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK_DPC(FunctionContext);
    if ( (FunctionContext->Flags & 0x80000000) == 0 && (FunctionContext->PnPFlags & 0x20080000) == 0 )
    {
      ndisSetWakeUpTimer(FunctionContext);
    }
    v12 = p_Lock;
LABEL_40:
    FunctionContext->MiniportThread = 0LL;
    KeReleaseSpinLockFromDpcLevel(v12);
  }
LABEL_13:
  if ( v8 )
  {
    v10 = WmiGetClock(0LL, 0LL);
    ndisTraceDpcEnd(FunctionContext, 4, v10 - Clock);
  }
}
