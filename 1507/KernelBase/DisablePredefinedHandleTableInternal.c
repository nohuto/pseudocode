/*
 * XREFs of DisablePredefinedHandleTableInternal @ 0x180066A50
 * Callers:
 *     RegDisablePredefinedCacheEx @ 0x180066A30 (RegDisablePredefinedCacheEx.c)
 * Callees:
 *     MapPredefinedRegistryHandleToIndex @ 0x180037BD0 (MapPredefinedRegistryHandleToIndex.c)
 *     DisablePredefinedHandleTableForIndex @ 0x180066AFC (DisablePredefinedHandleTableForIndex.c)
 *     RemoveUnitFromList @ 0x180066B54 (RemoveUnitFromList.c)
 *     LocalBaseRegCloseKey @ 0x1800C3710 (LocalBaseRegCloseKey.c)
 */

__int64 __fastcall DisablePredefinedHandleTableInternal(__int64 a1)
{
  __int64 v2; // rdi
  unsigned int v3; // eax
  void *v4; // rbx
  __int64 v5; // rcx
  __int64 v7; // rax

  v2 = 0LL;
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  if ( a1 )
  {
    v3 = MapPredefinedRegistryHandleToIndex(a1);
    v2 = DisablePredefinedHandleTableForIndex(v3);
  }
  else
  {
    do
    {
      v7 = DisablePredefinedHandleTableForIndex((unsigned int)a1);
      if ( v7 )
      {
        *(_QWORD *)(v7 + 24) = v2;
        v2 = v7;
      }
      LODWORD(a1) = a1 + 1;
    }
    while ( (unsigned __int64)(int)a1 < 0xA );
  }
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  while ( v2 )
  {
    v4 = (void *)v2;
    v2 = RemoveUnitFromList(v2, v2);
    LocalBaseRegCloseKey(v5);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v4);
  }
  return 0LL;
}
