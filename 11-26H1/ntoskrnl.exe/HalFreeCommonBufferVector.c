/*
 * XREFs of HalFreeCommonBufferVector
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     HalpDmaDereferenceDomainObject
 *     HalpMmAllocCtxFree
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     MiFreePagesFromMdl
 *     MmUnmapLockedPages
 */

void __fastcall HalFreeCommonBufferVector(__int64 a1, __int64 a2)
{
  unsigned __int8 CurrentIrql; // al
  __int64 v4; // rdi
  unsigned int v5; // ebp
  __int64 v6; // r14
  KIRQL v7; // al
  __int64 v8; // rdx
  _QWORD *v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql > 2u )
  {
    KeBugCheckEx(0x1DCu, 1uLL, CurrentIrql, 0LL, 0LL);
  }
  v4 = *(_QWORD *)(a2 + 32);
  v5 = *(_DWORD *)(a2 + 24);
  v6 = *(_QWORD *)(a2 + 16);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v4 + 104));
  v8 = *(_QWORD *)a2;
  if ( *(_QWORD *)(*(_QWORD *)a2 + 8LL) != a2 || (v9 = *(_QWORD **)(a2 + 8), *v9 != a2) )
  {
    __fastfail(3u);
  }
  *v9 = v8;
  *(_QWORD *)(v8 + 8) = v9;
  KeReleaseSpinLock((PKSPIN_LOCK)(v4 + 104), v7);
  if ( *(_BYTE *)(a2 + 72) )
  {
    guard_dispatch_icall_no_overrides(*(_QWORD *)(v4 + 40), *(_QWORD *)(a2 + 56), (v6 * (unsigned __int64)v5) >> 12);
  }
  HalpDmaDereferenceDomainObject((__int64 *)v4);
  MmUnmapLockedPages(*(PVOID *)(a2 + 48), *(PMDL *)(a2 + 40));
  MiFreePagesFromMdl(*(_QWORD *)(a2 + 40), 0, 0, 0LL);
  ExFreePoolWithTag(*(PVOID *)(a2 + 40), 0);
  HalpMmAllocCtxFree(v10, *(_QWORD *)(a2 + 64));
  HalpMmAllocCtxFree(v11, a2);
}
