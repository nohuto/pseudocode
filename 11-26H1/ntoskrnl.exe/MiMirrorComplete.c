/*
 * XREFs of MiMirrorComplete
 * Callers:
 *     MmDuplicateMemory
 * Callees:
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExQueueWorkItem
 *     KeAbPostRelease
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     MiUnlockAllMemoryLists
 *     MiUnlockDynamicMemoryShared
 *     MmUnlockPagableImageSection
 */

void __fastcall MiMirrorComplete(__int64 a1, __int64 a2)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rcx
  bool v5; // zf
  void *v6; // rcx

  dword_140E2F068 = (*(_BYTE *)(a1 + 64) & 8) != 0 ? 3 : 0;
  if ( (*(_DWORD *)(a1 + 64) & 0x10) != 0 )
  {
    _InterlockedDecrement(&dword_140E2F0A8);
  }
  qword_140E2F0B0 = 0LL;
  if ( (*(_DWORD *)(a1 + 64) & 1) != 0 )
  {
    _InterlockedDecrement(&dword_140E36398);
  }
  if ( *(_BYTE *)(a1 + 20) != 17 )
  {
    if ( *(_BYTE *)(a1 + 21) != 17 )
    {
      MiUnlockAllMemoryLists();
    }
    v3 = *(unsigned __int8 *)(a1 + 20);
    if ( KiIrqlFlags )
    {
      LOBYTE(a2) = *(_BYTE *)(a1 + 20);
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
    }
    __writecr8(v3);
  }
  if ( (*(_DWORD *)(a1 + 64) & 2) != 0 )
  {
    stru_140E2F088.Parameter = (void *)*(unsigned int *)(a1 + 12);
    ExQueueWorkItem(&stru_140E2F088, HyperCriticalWorkQueue);
  }
  else
  {
    _InterlockedDecrement(&dword_140E36998);
    KeSetEvent(&stru_140E2F070, 0, 0);
  }
  MiUnlockDynamicMemoryShared((__int64)&MiSystemPartition, *(_QWORD *)(a1 + 24));
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&qword_140E2EF48, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&qword_140E2EF48);
  }
  KeAbPostRelease((ULONG_PTR)&qword_140E2EF48);
  v4 = *(_QWORD *)(a1 + 24);
  v5 = (*(_WORD *)(v4 + 486))++ == 0xFFFF;
  if ( v5 && *(_QWORD *)(v4 + 152) != v4 + 152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( (MiFlags & 4) == 0 )
  {
    MmUnlockPagableImageSection(*(PBOOLEAN *)((char *)&Mm64BitPhysicalAddress + 4));
  }
  v6 = *(void **)(a1 + 48);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
}
