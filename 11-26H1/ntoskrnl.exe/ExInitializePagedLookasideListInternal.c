/*
 * XREFs of ExInitializePagedLookasideListInternal
 * Callers:
 *     AlpcpInitSystem
 *     ExInitializePagedLookasideList
 *     FsRtlInitExtraCreateParameterLookasideList
 * Callees:
 *     DifObjTrkInsertItem
 *     DifObjTrkIsKvEnabledForPlugin
 *     InitializeSListHead
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 */

char __fastcall ExInitializePagedLookasideListInternal(
        unsigned __int64 a1,
        PVOID (*a2)(POOL_TYPE PoolType, SIZE_T NumberOfBytes, ULONG Tag),
        void (__stdcall *a3)(PVOID P),
        int a4,
        int a5,
        int a6,
        __int16 a7,
        int a8)
{
  int v12; // ebx
  PVOID (*v13)(POOL_TYPE, SIZE_T, ULONG); // rax
  void (__stdcall *v14)(PVOID); // rax
  KIRQL v15; // dl
  _QWORD *v16; // rcx
  char result; // al
  unsigned int v18; // r10d

  InitializeSListHead((PSLIST_HEADER)a1);
  *(_WORD *)(a1 + 16) = ExMinimumLookasideDepth;
  v12 = a4 | 1;
  *(_DWORD *)(a1 + 40) = a6;
  *(_DWORD *)(a1 + 44) = a5;
  v13 = ExAllocatePoolZero;
  if ( a2 )
  {
    v13 = a2;
  }
  *(_WORD *)(a1 + 18) = 256;
  *(_QWORD *)(a1 + 20) = 0LL;
  *(_QWORD *)(a1 + 28) = 0LL;
  *(_DWORD *)(a1 + 36) = v12;
  *(_QWORD *)(a1 + 48) = v13;
  v14 = ExFreePool;
  if ( a3 )
  {
    v14 = a3;
  }
  *(_QWORD *)(a1 + 56) = v14;
  *(_QWORD *)(a1 + 80) = 0LL;
  v15 = KeAcquireSpinLockRaiseToDpc(&ExPagedLookasideLock);
  if ( a8 )
  {
    *(_WORD *)(a1 + 16) = a7;
    *(_WORD *)(a1 + 18) = -1;
  }
  else if ( !ExMinimumLookasideDepth )
  {
    *(_DWORD *)(a1 + 16) = -65536;
  }
  v16 = (_QWORD *)qword_140EFF7B8;
  if ( *(__int64 **)qword_140EFF7B8 != &ExPagedLookasideListHead )
  {
    __fastfail(3u);
  }
  *(_QWORD *)(a1 + 72) = qword_140EFF7B8;
  *(_QWORD *)(a1 + 64) = &ExPagedLookasideListHead;
  *v16 = a1 + 64;
  qword_140EFF7B8 = a1 + 64;
  KeReleaseSpinLock(&ExPagedLookasideLock, v15);
  result = DifObjTrkIsKvEnabledForPlugin(0x30u);
  if ( result )
  {
    return DifObjTrkInsertItem(v18, a1, 0x80u, 0LL);
  }
  return result;
}
