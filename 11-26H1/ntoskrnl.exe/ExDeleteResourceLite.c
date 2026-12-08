/*
 * XREFs of ExDeleteResourceLite
 * Callers:
 *     _PnpCtxCloseMachine
 *     CcDeallocateBcb
 *     CmpDelayFreeRMWorker
 *     CmpInitCmRM
 *     DifExDeleteResourceLiteWrapper
 *     DrvDbDestroyDatabaseNode
 *     DrvDbOpenContext
 *     MUIInitializeResourceLock
 *     PiDrvDbDestroyNode
 *     PnpDereferenceNotify
 *     RtlDestroyHeap
 *     RtlpCreateHeap
 *     SepTokenDeleteMethod
 *     TtmpDeleteQueue
 * Callees:
 *     DifIsPluginEnabled
 *     DifObjTrkRemoveItem
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpResourceEnforcesOwnershipTransfer
 *     KiLowerIrqlProcessIrqlFlags
 *     ObDereferenceObjectDeferDeleteWithTag
 *     PsBoostThreadIo
 *     PsBoostThreadIoQoS
 */

NTSTATUS __stdcall ExDeleteResourceLite(PERESOURCE Resource)
{
  KIRQL v2; // al
  struct _LIST_ENTRY *Flink; // r8
  unsigned __int64 v4; // rbx
  struct _LIST_ENTRY *Blink; // rdx
  struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710 TableSize; // ebx
  ERESOURCE_THREAD OwnerThread; // rbp
  POWNER_ENTRY OwnerTable; // r15
  unsigned int i; // r14d
  POWNER_ENTRY v11; // rcx
  struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710 v12; // eax
  char v13; // bl
  ULONG_PTR v14; // rbp
  int v15; // edx
  __int64 v16; // r8
  struct _SINGLE_LIST_ENTRY *v17; // r9
  __int64 v18; // r8
  struct _SINGLE_LIST_ENTRY *v19; // r9
  int v20; // edx
  unsigned int v21; // r9d
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  if ( (Resource->ReservedLowFlags & 1) != 0 )
  {
    KeBugCheckEx(0x1C6u, 0xEuLL, (ULONG_PTR)Resource, 0LL, 0LL);
  }
  __incgsdword(0x9120u);
  v2 = ExAcquireSpinLockExclusive(&ExpResourceSpinLock);
  Flink = Resource->SystemResourcesList.Flink;
  v4 = v2;
  if ( (PERESOURCE)Resource->SystemResourcesList.Flink->Blink != Resource
    || (Blink = Resource->SystemResourcesList.Blink, (PERESOURCE)Blink->Flink != Resource) )
  {
    __fastfail(3u);
  }
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
  {
    ExpResourceSpinLock = 0;
  }
  else
  {
    ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(&ExpResourceSpinLock, retaddr);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v4);
  }
  __writecr8(v4);
  Resource->SystemResourcesList.Flink = 0LL;
  Resource->SystemResourcesList.Blink = 0LL;
  TableSize = (struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710)Resource->OwnerEntry.TableSize;
  OwnerThread = Resource->OwnerEntry.OwnerThread;
  if ( ((*(unsigned int *)&TableSize >> 1) & 1) != 0 )
  {
    OwnerThread &= 0xFFFFFFFFFFFFFFFCuLL;
  }
  else if ( (OwnerThread & 3) != 0 )
  {
    goto LABEL_11;
  }
  if ( OwnerThread )
  {
    if ( ExpResourceEnforcesOwnershipTransfer(Resource)
      && !v15
      && (struct _KTHREAD *)OwnerThread != KeGetCurrentThread() )
    {
      KeBugCheckEx(0x16Eu, (ULONG_PTR)Resource, (ULONG_PTR)KeGetCurrentThread(), OwnerThread, 1uLL);
    }
    if ( (*(_BYTE *)&TableSize & 1) != 0 )
    {
      PsBoostThreadIo((LegacyAutoBoost *)OwnerThread, 1, v16, v17);
      *(_BYTE *)&TableSize &= ~1u;
    }
    if ( (*(_BYTE *)&TableSize & 4) != 0 )
    {
      _InterlockedDecrement((volatile signed __int32 *)(OwnerThread + 1508));
      *(_BYTE *)&TableSize &= ~4u;
    }
    if ( (*(_BYTE *)&TableSize & 2) != 0 )
    {
      ObDereferenceObjectDeferDeleteWithTag((PVOID)OwnerThread, 'tlfD');
    }
  }
LABEL_11:
  OwnerTable = Resource->OwnerTable;
  if ( OwnerTable )
  {
    for ( i = 1; ; ++i )
    {
      v11 = Resource->OwnerTable;
      if ( i >= v11->TableSize )
      {
        ExFreePoolWithTag(v11, 0);
        break;
      }
      v12 = (struct _OWNER_ENTRY::$818A6BB8E639852A52D20A2B257A1D60::$E71B718CD8428E7C8AA4A0868051E710)OwnerTable[1].TableSize;
      ++OwnerTable;
      v13 = (char)v12;
      v14 = OwnerTable->OwnerThread;
      if ( ((*(unsigned int *)&v12 >> 1) & 1) != 0 )
      {
        v14 &= 0xFFFFFFFFFFFFFFFCuLL;
      }
      else if ( (v14 & 3) != 0 )
      {
        continue;
      }
      if ( v14 )
      {
        if ( ExpResourceEnforcesOwnershipTransfer(Resource) && !v20 && (struct _KTHREAD *)v14 != KeGetCurrentThread() )
        {
          KeBugCheckEx(0x16Eu, (ULONG_PTR)Resource, (ULONG_PTR)KeGetCurrentThread(), v14, 2uLL);
        }
        if ( (v13 & 1) != 0 )
        {
          PsBoostThreadIo((LegacyAutoBoost *)v14, 1, v18, v19);
          v13 &= ~1u;
        }
        if ( (v13 & 4) != 0 )
        {
          PsBoostThreadIoQoS((AutoBoost *)v14, 1, v18, v19);
          v13 &= ~4u;
        }
        if ( (v13 & 2) != 0 )
        {
          ObDereferenceObjectDeferDeleteWithTag((PVOID)v14, 'tlfD');
        }
      }
    }
  }
  if ( KernelVerifier == 1 && DifIsPluginEnabled(0x30u) )
  {
    DifObjTrkRemoveItem(v21, (unsigned __int64)Resource, v21 + 56);
  }
  return 0;
}
