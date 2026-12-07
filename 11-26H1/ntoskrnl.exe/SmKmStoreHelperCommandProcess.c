/*
 * XREFs of SmKmStoreHelperCommandProcess
 * Callers:
 *     SmKmStoreHelperCommandCleanup
 *     SmKmStoreHelperWorker
 * Callees:
 *     ?SmKmProbeAndLockAddress@@YAJPEAX_KPEAU_MDL@@K@Z
 *     _guard_dispatch_icall_no_overrides
 *     KeSetEvent
 *     MmMapLockedPagesSpecifyCache
 *     MmMapLockedPagesWithReservedMapping
 *     MmStoreAllocateVirtualMemory
 *     MmStoreFreeVirtualMemory
 *     MmStoreProbeAndLockPages
 *     PsGetPagePriorityThread
 *     PsSetPagePriorityThread
 *     SmAcquireReleaseCharges
 *     SmFpAllocate
 *     SmFpFree
 *     SmKmAllocateMdlForLock
 *     SmKmFreeMdlForLock
 *     SmKmUnlockMdl
 *     SmKmVirtualLockCtxLockMemory
 *     SmKmVirtualLockCtxMemoryUnlocked
 *     SmpFpReleaseResource
 *     SmpFpWaitForResource
 *     ZwUnlockVirtualMemory
 */

void __fastcall SmKmStoreHelperCommandProcess(__int64 a1, int a2, __int64 a3)
{
  struct _KTHREAD *CurrentThread; // r13
  int v6; // edx
  int v7; // edx
  int v8; // edx
  __int64 v9; // rbx
  int v10; // r12d
  struct _MDL *MdlForLock; // r15
  int v12; // edx
  int PagePriorityThread; // r12d
  unsigned __int64 v14; // rdx
  ULONG_PTR v15; // r9
  __int16 v16; // r8
  __int16 v17; // ax
  int v18; // eax
  int v19; // ebx
  int v20; // r12d
  LONG *v21; // r13
  void *MappedSystemVa; // rbx
  __int64 v23; // rsi
  PVOID v24; // rcx
  int v25; // eax
  __int64 v26; // r8
  struct _KLOCK_ENTRIES *v27; // r9
  ULONG_PTR v28; // rcx
  int v29; // edx
  PVOID v30; // rcx
  int v31; // edx
  unsigned __int8 v32; // r12
  struct _KLOCK_ENTRIES *v33; // r9
  int v34; // r15d
  int v35; // eax
  __int64 v36; // [rsp+30h] [rbp-10h]
  unsigned __int8 v37; // [rsp+88h] [rbp+48h]
  ULONG_PTR RegionSize; // [rsp+90h] [rbp+50h] BYREF
  PVOID BaseAddress; // [rsp+98h] [rbp+58h] BYREF

  BaseAddress = 0LL;
  RegionSize = 0LL;
  CurrentThread = KeGetCurrentThread();
  v6 = a2 - 2;
  if ( !v6 )
  {
    v29 = *(_DWORD *)(a3 + 24);
    RegionSize = *(_QWORD *)(a3 + 8);
    BaseAddress = (PVOID)MmStoreAllocateVirtualMemory(RegionSize, v29);
    v30 = BaseAddress;
    if ( !BaseAddress )
    {
      goto LABEL_33;
    }
    if ( *(_QWORD *)(a1 + 120) && (*(_DWORD *)(a3 + 40) & 1) == 0 )
    {
      v32 = CurrentThread[1].SavedApcStateFill[15];
      CurrentThread[1].SavedApcStateFill[15] = *(_BYTE *)(a1 + 136);
      v34 = SmAcquireReleaseCharges(*(_QWORD *)(a3 + 16), RegionSize, 1, 0LL);
      if ( !v34 )
      {
        v19 = -1073741670;
        goto LABEL_59;
      }
      v19 = SmKmVirtualLockCtxLockMemory(*(_QWORD *)(a1 + 120), BaseAddress, RegionSize, v33);
      CurrentThread[1].SavedApcStateFill[15] = v32;
      if ( v19 < 0 )
      {
LABEL_59:
        MmStoreFreeVirtualMemory((unsigned __int64)BaseAddress);
        if ( v34 )
        {
          SmAcquireReleaseCharges(*(_QWORD *)(a3 + 16), RegionSize, 1, 1LL);
        }
        goto LABEL_25;
      }
      SmAcquireReleaseCharges(*(_QWORD *)(a3 + 16), RegionSize, 1, 1LL);
      v30 = BaseAddress;
    }
    *(_QWORD *)(a3 + 32) = v30;
    goto LABEL_22;
  }
  v7 = v6 - 1;
  if ( !v7 )
  {
    v24 = *(PVOID *)a3;
    RegionSize = *(_QWORD *)(a3 + 8);
    v25 = *(_DWORD *)(a3 + 16);
    BaseAddress = v24;
    if ( (v25 & 1) == 0 )
    {
      MmStoreFreeVirtualMemory((unsigned __int64)v24);
      v28 = *(_QWORD *)(a1 + 120);
      if ( v28 )
      {
        SmKmVirtualLockCtxMemoryUnlocked(v28, RegionSize, v26, v27);
      }
    }
    goto LABEL_22;
  }
  v8 = v7 - 1;
  if ( v8 )
  {
    v31 = v8 - 1;
    if ( !v31 )
    {
      v19 = guard_dispatch_icall_no_overrides(a1, *(_QWORD *)(a3 + 8), 0LL);
      goto LABEL_25;
    }
    if ( v31 != 1 )
    {
      v19 = -1073741811;
      goto LABEL_25;
    }
    BaseAddress = *(PVOID *)a3;
    RegionSize = *(_QWORD *)(a3 + 8);
    ZwUnlockVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 1u);
    goto LABEL_22;
  }
  v9 = *(_QWORD *)(a1 + 128);
  v10 = *(_DWORD *)(a3 + 20);
  BaseAddress = *(PVOID *)a3;
  RegionSize = *(_QWORD *)(a3 + 8);
  MdlForLock = (struct _MDL *)SmKmAllocateMdlForLock(
                                *(_QWORD *)(v9 + 32),
                                (unsigned __int64)*(unsigned __int16 *)(v9 + 100) << 12);
  if ( !MdlForLock )
  {
    if ( (v10 & 1) == 0 )
    {
      goto LABEL_33;
    }
    MdlForLock = (struct _MDL *)SmpFpWaitForResource((PEX_SPIN_LOCK)v9, 2, (struct _KTHREAD *)a1);
  }
  if ( !MdlForLock )
  {
LABEL_33:
    v19 = -1073741670;
    goto LABEL_25;
  }
  if ( !CurrentThread )
  {
    CurrentThread = KeGetCurrentThread();
  }
  PagePriorityThread = PsGetPagePriorityThread((__int64)CurrentThread);
  if ( PagePriorityThread != v12 )
  {
    PagePriorityThread = PsSetPagePriorityThread((__int64)CurrentThread, v12);
  }
  v37 = CurrentThread[1].SavedApcStateFill[15];
  CurrentThread[1].SavedApcStateFill[15] = *(_BYTE *)(a1 + 136);
  v14 = (unsigned __int64)BaseAddress;
  v15 = RegionSize;
  v16 = (__int16)BaseAddress;
  v17 = (__int16)BaseAddress;
  MdlForLock->Next = 0LL;
  MdlForLock->ByteCount = v15;
  MdlForLock->StartVa = (PVOID)(v14 & 0xFFFFFFFFFFFFF000uLL);
  MdlForLock->ByteOffset = v16 & 0xFFF;
  MdlForLock->MdlFlags = 0;
  MdlForLock->Size = 8 * (((v17 & 0xFFF) + v15 + 4095) >> 12) + 48;
  v18 = MmStoreProbeAndLockPages((ULONG_PTR)MdlForLock, 0);
  v19 = v18;
  if ( v18 >= 0 )
  {
    v19 = 0;
    goto LABEL_13;
  }
  if ( v18 == -1073741801 )
  {
    v19 = -1073741395;
LABEL_38:
    if ( (*(_DWORD *)(a3 + 20) & 1) != 0 )
    {
      v36 = SmFpAllocate(*(LONG **)(a1 + 128), 4, (struct _KTHREAD *)a1, 0LL, 1);
      v35 = SmKmProbeAndLockAddress((unsigned __int64)BaseAddress, RegionSize, MdlForLock, 1);
      v19 = v35;
      if ( v35 >= 0 )
      {
        MdlForLock->Next = (struct _MDL *)v36;
      }
      else
      {
        SmFpFree(*(_QWORD *)(a1 + 128), 4, a1, v36);
      }
    }
    goto LABEL_13;
  }
  if ( v18 == -1073741395 )
  {
    goto LABEL_38;
  }
LABEL_13:
  if ( PagePriorityThread != *(_DWORD *)(a3 + 16)
    && (unsigned int)PsGetPagePriorityThread((__int64)CurrentThread) != PagePriorityThread )
  {
    PsSetPagePriorityThread((__int64)CurrentThread, PagePriorityThread);
  }
  CurrentThread[1].SavedApcStateFill[15] = v37;
  if ( v19 >= 0 )
  {
    v20 = *(_DWORD *)(a3 + 20);
    v21 = *(LONG **)(a1 + 128);
    if ( (MdlForLock->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = MdlForLock->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlForLock, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( !MappedSystemVa && (v20 & 1) != 0 )
    {
      MappedSystemVa = (void *)SmpFpWaitForResource(v21, 5, (struct _KTHREAD *)a1);
      MmMapLockedPagesWithReservedMapping(MappedSystemVa, 'mRms', MdlForLock, MmCached);
    }
    BaseAddress = MappedSystemVa;
    if ( MappedSystemVa )
    {
      *(_QWORD *)(a3 + 32) = MdlForLock;
LABEL_22:
      v19 = 0;
      goto LABEL_25;
    }
    v19 = -1073741670;
    SmKmUnlockMdl(MdlForLock, *(_QWORD *)(a1 + 128), a1);
  }
  v23 = *(_QWORD *)(a1 + 128);
  if ( *(_QWORD *)(v23 + 112) == a1
    && (unsigned int)SmpFpReleaseResource(*(PEX_SPIN_LOCK *)(a1 + 128), 2, (__int64)MdlForLock) )
  {
    if ( !*(_BYTE *)(v23 + 94) )
    {
      _InterlockedExchange64((volatile __int64 *)(v23 + 112), 0LL);
      KeSetEvent((PRKEVENT)(v23 + 8), 0, 0);
    }
  }
  else
  {
    SmKmFreeMdlForLock(*(_QWORD *)(v23 + 32), (unsigned int *)MdlForLock);
  }
LABEL_25:
  *(_DWORD *)(a3 + 48) = v19;
}
