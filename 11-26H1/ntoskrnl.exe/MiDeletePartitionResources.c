/*
 * XREFs of MiDeletePartitionResources
 * Callers:
 *     MiDeletePartition
 * Callees:
 *     ExFreeCacheAwareRundownProtection
 *     ExFreePoolWithTag
 *     KeFlushQueuedDpcs
 *     KeSetEvent
 *     MiAdjustCachedStacks
 *     MiCheckAndProcessCcAccessLog
 *     MiDeleteCachingPartition
 *     MiDeletePagingFiles
 *     MiDeletePartitionSlabState
 *     MiDeletePfnBitMaps
 *     MiDeleteSpecialPurposeMemory
 *     MiDeleteUnmappedSystemCacheViews
 *     MiFreePartitionPhysicalPages
 *     MiRemoveLowestPriorityStandbyPage
 *     MiReturnCommit
 *     MiReturnResident
 *     MiUnlinkWorkingSet
 *     ObCloseHandle
 *     ObfDereferenceObjectWithTag
 *     PfDeletePartition
 *     ZwWaitForSingleObject
 */

void __fastcall MiDeletePartitionResources(__int64 a1)
{
  unsigned int v2; // r11d
  __int64 i; // rbx
  void *v4; // rsi
  void *v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // r8
  struct _KLOCK_ENTRIES *v8; // r9
  ULONG_PTR *v9; // rbx
  __int64 j; // rbx
  void *v11; // rcx
  void *v12; // rcx
  _EX_RUNDOWN_REF_CACHE_AWARE *v13; // rcx
  void *v14; // rcx
  void *v15; // rcx
  __int64 v16; // [rsp+30h] [rbp+8h] BYREF

  v16 = 0LL;
  KeSetEvent((PRKEVENT)(a1 + 88), 1, 0);
  if ( (*(_DWORD *)(a1 + 4) & 0x100) != 0 )
  {
    MiDeleteCachingPartition(a1);
  }
  if ( *(_BYTE *)(a1 + 22300) )
  {
    MiUnlinkWorkingSet(a1 + 22592);
    MiReturnResident(a1, 0x19uLL);
    MiReturnCommit(a1, v2, 0);
  }
  for ( i = 0LL; i != 9; ++i )
  {
    v4 = *(void **)(a1 + 8 * i + 184);
    if ( v4 )
    {
      ZwWaitForSingleObject(*(HANDLE *)(a1 + 8 * i + 184), 0, 0LL);
      ObCloseHandle(v4, 0);
    }
  }
  if ( *(_BYTE *)(a1 + 22300) )
  {
    MiDeleteUnmappedSystemCacheViews(a1);
  }
  MiAdjustCachedStacks((_SLIST_HEADER *)a1, 3);
  MiCheckAndProcessCcAccessLog(a1, 0LL, 1);
  KeFlushQueuedDpcs();
  v5 = *(void **)(a1 + 18168);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    *(_QWORD *)(a1 + 18168) = 0LL;
  }
  PfDeletePartition(*(_QWORD *)(a1 + 256));
  _InterlockedAdd64((volatile signed __int64 *)(a1 + 23448), -MiDeletePagingFiles(a1, &v16));
  MiDeletePartitionSlabState(a1, v6, v7, v8);
  v9 = **(ULONG_PTR ***)(*(_QWORD *)(a1 + 256) + 72LL);
  MiRemoveLowestPriorityStandbyPage(a1, 8uLL, 0);
  MiFreePartitionPhysicalPages((_QWORD *)a1, v9);
  MiDeleteSpecialPurposeMemory(a1);
  MiDeletePfnBitMaps((ULONG_PTR *)a1);
  for ( j = 0LL; j != 11; ++j )
  {
    v11 = *(void **)(a1 + 8 * j + 408);
    if ( v11 )
    {
      ObCloseHandle(v11, 0);
    }
    v12 = *(void **)(a1 + 8 * j + 320);
    if ( v12 != (void *)(a1 + 280) )
    {
      ObfDereferenceObjectWithTag(v12, 'oPmM');
    }
  }
  v13 = *(_EX_RUNDOWN_REF_CACHE_AWARE **)(a1 + 3176);
  if ( v13 )
  {
    ExFreeCacheAwareRundownProtection(v13);
  }
  v14 = *(void **)(a1 + 312);
  if ( v14 )
  {
    ObCloseHandle(v14, 0);
  }
  v15 = *(void **)(a1 + 304);
  if ( v15 )
  {
    ObCloseHandle(v15, 0);
  }
}
