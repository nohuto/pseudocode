/*
 * XREFs of MiPopulateFreeKernelShadowStackCacheEntries
 * Callers:
 *     MiInitializePartition
 * Callees:
 *     InitializeSListHead
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall MiPopulateFreeKernelShadowStackCacheEntries(_SLIST_HEADER *a1)
{
  _SLIST_HEADER *v1; // rsi
  _SLIST_ENTRY *Alignment; // rbx
  __int64 v3; // rdi
  _SLIST_ENTRY *v4; // rdi

  v1 = a1 + 32;
  Alignment = (_SLIST_ENTRY *)a1[32].Alignment;
  v3 = 1536LL * (unsigned __int16)KeNumberNodes;
  InitializeSListHead(a1 + 32);
  v4 = &Alignment[2 * v3];
  while ( Alignment < v4 )
  {
    RtlpInterlockedPushEntrySList(v1, Alignment);
    Alignment += 2;
  }
}
