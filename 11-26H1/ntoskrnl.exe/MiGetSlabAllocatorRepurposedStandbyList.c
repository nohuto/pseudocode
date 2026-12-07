/*
 * XREFs of MiGetSlabAllocatorRepurposedStandbyList
 * Callers:
 *     MiAcquirePageListSynchronization
 *     MiInsertPageInList
 *     MiUnlinkPageFromListEx
 *     MiUnlinkProtoPages
 *     MiUpdatePageAttributeStamp
 * Callees:
 *     MI_GET_SLAB_STANDBY_PAGE_SLAB_ENTRY
 *     MiGetSlabRepurposedStandbyListWorker
 *     MiPageToNode
 */

__int64 __fastcall MiGetSlabAllocatorRepurposedStandbyList(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rsi
  __int64 v7; // rbx
  unsigned int v8; // eax

  v4 = (int)a2;
  if ( (a3 & 1) == 0 )
  {
    return *(_QWORD *)(*(_QWORD *)(MI_GET_SLAB_STANDBY_PAGE_SLAB_ENTRY(a1, a2, a3, a4) + 56) + 80LL);
  }
  v7 = *((_QWORD *)qword_140E2EF88 + ((*(_QWORD *)(a1 + 40) >> 43) & 0x3FFLL));
  v8 = MiPageToNode((a1 + 0x220000000000LL) / 48);
  return MiGetSlabRepurposedStandbyListWorker(232 * v4 + 56320LL * v8 + *(_QWORD *)(v7 + 16) + 14752LL, a1);
}
