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
        PPAGED_LOOKASIDE_LIST a1,
        PVOID (*a2)(POOL_TYPE PoolType, SIZE_T NumberOfBytes, ULONG Tag),
        void (__stdcall *a3)(PVOID P),
        int a4,
        int a5,
        int a6,
        __int16 a7,
        int a8)
{
  _POOL_TYPE v12; // ebx
  PVOID (*v13)(POOL_TYPE, SIZE_T, ULONG); // rax
  void (__stdcall *v14)(PVOID); // rax
  KIRQL v15; // dl
  _LIST_ENTRY **v16; // rcx
  char result; // al
  unsigned int v18; // r10d

  InitializeSListHead(&a1->L.ListHead);
  a1->L.Depth = ExMinimumLookasideDepth;
  v12 = a4 | 1;
  a1->L.Tag = a6;
  a1->L.Size = a5;
  v13 = ExAllocatePoolZero;
  if ( a2 )
  {
    v13 = a2;
  }
  a1->L.MaximumDepth = 256;
  *(_QWORD *)&a1->L.TotalAllocates = 0LL;
  *(_QWORD *)&a1->L.TotalFrees = 0LL;
  a1->L.Type = v12;
  a1->L.AllocateEx = (void *(__fastcall *)(_POOL_TYPE, unsigned __int64, unsigned int, _LOOKASIDE_LIST_EX *))v13;
  v14 = ExFreePool;
  if ( a3 )
  {
    v14 = a3;
  }
  a1->L.FreeEx = (void (__fastcall *)(void *, _LOOKASIDE_LIST_EX *))v14;
  *(_QWORD *)&a1->L.LastTotalAllocates = 0LL;
  v15 = KeAcquireSpinLockRaiseToDpc(&ExPagedLookasideLock);
  if ( a8 )
  {
    a1->L.Depth = a7;
    a1->L.MaximumDepth = -1;
  }
  else if ( !ExMinimumLookasideDepth )
  {
    *(_DWORD *)&a1->L.Depth = -65536;
  }
  v16 = (_LIST_ENTRY **)qword_140EFF7B8;
  if ( *(__int64 **)qword_140EFF7B8 != &ExPagedLookasideListHead )
  {
    __fastfail(3u);
  }
  a1->L.ListEntry.Blink = (struct _LIST_ENTRY *)qword_140EFF7B8;
  a1->L.ListEntry.Flink = (struct _LIST_ENTRY *)&ExPagedLookasideListHead;
  *v16 = &a1->L.ListEntry;
  qword_140EFF7B8 = (__int64)&a1->L.ListEntry;
  KeReleaseSpinLock(&ExPagedLookasideLock, v15);
  result = DifObjTrkIsKvEnabledForPlugin(0x30u);
  if ( result )
  {
    return DifObjTrkInsertItem(v18, (unsigned __int64)a1, 0x80u);
  }
  return result;
}
