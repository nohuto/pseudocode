/*
 * XREFs of ClosePredefinedHandle @ 0x180037B28
 * Callers:
 *     RegCloseKey @ 0x180036EC0 (RegCloseKey.c)
 * Callees:
 *     MapPredefinedRegistryHandleToIndex @ 0x180037BD0 (MapPredefinedRegistryHandleToIndex.c)
 *     RemoveUnitFromList @ 0x180066B54 (RemoveUnitFromList.c)
 *     LocalBaseRegCloseKey @ 0x1800C3710 (LocalBaseRegCloseKey.c)
 */

__int64 ClosePredefinedHandle()
{
  unsigned int v0; // esi
  void *v1; // rdi
  __int64 v2; // rbx
  __int64 v3; // r9
  _DWORD *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // r9
  __int64 v7; // r10

  v0 = 0;
  v1 = 0LL;
  v2 = (int)MapPredefinedRegistryHandleToIndex();
  RtlAcquireSRWLockExclusive(&PredefinedHandleTableSRWLock);
  v3 = 32 * v2;
  if ( *((_QWORD *)&PredefinedHandleTable + 4 * v2) )
  {
    v4 = *(_DWORD **)((char *)&PredefinedHandleTable + v3 + 8);
    *(_QWORD *)((char *)&PredefinedHandleTable + v3) = 0LL;
    if ( !v4[2] )
    {
      v1 = v4;
      v5 = RemoveUnitFromList(v4, v4);
      *(_QWORD *)(v6 + v7 + 8) = v5;
    }
  }
  RtlReleaseSRWLockExclusive(&PredefinedHandleTableSRWLock);
  if ( v1 )
  {
    v0 = LocalBaseRegCloseKey(v1);
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v1);
  }
  return v0;
}
