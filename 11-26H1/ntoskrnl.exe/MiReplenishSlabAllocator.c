/*
 * XREFs of MiReplenishSlabAllocator
 * Callers:
 *     MiAllocateSlabPageForMdl
 *     MiCopyOnWriteCheckConditions
 *     MiFastReplenishWithAsync
 *     MiGetSlabPage
 *     MiInitialSlabPopulate
 *     MiProtectDriverSectionPte
 *     MiReplenishSlabAllocatorWorker
 *     MiSharePagePrepare
 *     MmAccessFault
 *     MmAllocateSecureKernelPages
 * Callees:
 *     ?KiClearSystemPriority@@YAXPEAU_KTHREAD@@PEAJ@Z
 *     ?KiSetSystemPriorityThread@@YAXPEAU_KTHREAD@@JK@Z
 *     KeQueryPriorityThread
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCreateSlabEntry
 *     MiFreeSlabEntry
 *     MiInsertSlabEntry
 *     MiReleaseNonPagedResources
 *     MiReplenishSlabAllocatorByIdentity
 */

__int64 __fastcall MiReplenishSlabAllocator(__int64 a1, unsigned __int64 a2, int a3)
{
  int v3; // ebp
  __int64 v4; // r12
  struct _KTHREAD *CurrentThread; // rbx
  int v7; // r15d
  unsigned __int8 CurrentIrql; // r14
  _QWORD *SlabEntry; // rax
  __int64 v10; // r13
  unsigned int v11; // ebp
  int v14; // ebp
  char v15; // r9
  int v16; // edx
  __int64 v17; // rdx
  unsigned __int8 v18; // cl
  int v19; // [rsp+60h] [rbp+8h] BYREF
  int v20; // [rsp+70h] [rbp+18h]

  v20 = a3;
  v3 = a3;
  v4 = *(_QWORD *)(a1 + 24);
  if ( *(_DWORD *)(a1 + 128) != 8 && *(_QWORD *)(a1 + 96) + *(_QWORD *)(*(_QWORD *)(a1 + 80) + 16LL) >= a2 )
  {
    return 1LL;
  }
  CurrentThread = 0LL;
  v7 = 32;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->SpecialApcDisable;
    if ( !KeQueryPriorityThread(CurrentThread) )
    {
      v7 = 1;
      KiSetSystemPriorityThread((ULONG_PTR)CurrentThread, 1);
    }
  }
  if ( *(_DWORD *)(a1 + 128) == 8 )
  {
    v11 = MiReplenishSlabAllocatorByIdentity(a1);
    if ( !v11 )
    {
      goto LABEL_32;
    }
  }
  else
  {
    while ( 1 )
    {
      SlabEntry = MiCreateSlabEntry(a1, v4, v3, CurrentIrql);
      v10 = (__int64)SlabEntry;
      if ( !SlabEntry )
      {
        v11 = 0;
        goto LABEL_9;
      }
      v14 = *((_DWORD *)SlabEntry + 23) & 2;
      v15 = 3;
      if ( CurrentIrql != 2 )
      {
        v15 = 1;
      }
      if ( !(unsigned int)MiInsertSlabEntry(v4, a1, (__int64)SlabEntry, v15) )
      {
        break;
      }
      if ( CurrentIrql < 2u )
      {
        v18 = KeGetCurrentIrql();
        if ( v18 != 2 )
        {
          __writecr8(2uLL);
        }
        if ( KiIrqlFlags )
        {
          LOBYTE(v16) = 2;
          KiRaiseIrqlProcessIrqlFlags(v18, v16);
        }
      }
      MiFreeSlabEntry(a1, v10);
      if ( !v14 )
      {
        MiReleaseNonPagedResources(
          v4,
          LODWORD(MiPageSizes[((unsigned __int64)*(unsigned __int16 *)(a1 + 136) >> 3) & 3]));
      }
      v3 = v20;
      if ( CurrentIrql < 2u )
      {
        if ( KiIrqlFlags )
        {
          LOBYTE(v17) = CurrentIrql;
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v17);
        }
        __writecr8(CurrentIrql);
LABEL_32:
        v3 = v20;
      }
    }
    if ( !v14 )
    {
      MiReleaseNonPagedResources(v4, LODWORD(MiPageSizes[((unsigned __int64)*(unsigned __int16 *)(a1 + 136) >> 3) & 3]));
    }
    v11 = 1;
  }
LABEL_9:
  if ( CurrentThread )
  {
    if ( v7 != 32 )
    {
      v19 = v7;
      KiClearSystemPriority((ULONG_PTR)CurrentThread, &v19);
    }
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  return v11;
}
