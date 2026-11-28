/*
 * XREFs of WfpAlepTokenInformationCleanup @ 0x1C0005820
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     WfpAleFreeFqbnAttributes @ 0x1C0147EFC (WfpAleFreeFqbnAttributes.c)
 */

PSLIST_ENTRY __fastcall WfpAlepTokenInformationCleanup(__int64 a1)
{
  bool v2; // bl
  __int64 v3; // rcx
  _DWORD **v4; // rax
  _QWORD *v5; // rsi
  _QWORD *v6; // rbx
  _SLIST_ENTRY *v7; // rbx
  void *v8; // rcx
  _SLIST_ENTRY *Next; // rdx
  _SLIST_ENTRY *v10; // rbp
  __int64 v11; // rax
  __int64 v12; // rdi
  PSLIST_ENTRY result; // rax
  __int64 v14; // rax
  __int64 v15; // rdi
  struct _LOCK_STATE_EX LockState; // [rsp+40h] [rbp+8h] BYREF
  _SLIST_ENTRY *v17; // [rsp+48h] [rbp+10h] BYREF

  v2 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
  if ( !v2 && gWfpPerProContext )
  {
    v3 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v3 = 4;
  }
  RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 56), 0LL);
  if ( gWfpPerProContext )
  {
    v4 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v4 == 4 )
      **v4 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( KeGetCurrentIrql() )
    return (PSLIST_ENTRY)NetioInsertWorkQueue(&tokenCleanupWorkQueue, a1 + 80);
  v5 = (_QWORD *)(a1 + 80);
  do
  {
    v6 = v5;
    v5 = (_QWORD *)*v5;
    v7 = (_SLIST_ENTRY *)(v6 - 10);
    v8 = (void *)*((_QWORD *)&v7[2].Next + 1);
    if ( v8 )
      ObCloseHandle(v8, 0);
    Next = v7[6].Next;
    v17 = v7;
    if ( Next )
    {
      WfpAleFreeFqbnAttributes((*((unsigned __int8 *)&v7->Next + 8) >> 1) & 1);
      v7[6].Next = 0LL;
    }
    v10 = (_SLIST_ENTRY *)*((_QWORD *)&v7[5].Next + 1);
    if ( v10 )
    {
      v14 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v14 >= *(_DWORD *)packageIdLookasideList )
        v14 = (unsigned int)(*(_DWORD *)packageIdLookasideList - 1);
      v15 = *(_QWORD *)(*((_QWORD *)packageIdLookasideList + 4) + 8 * v14);
      if ( !*(_BYTE *)(v15 + 112) )
        PplpLazyInitializeLookasideList(
          packageIdLookasideList,
          *(_QWORD *)(*((_QWORD *)packageIdLookasideList + 4) + 8 * v14));
      ++*(_DWORD *)(v15 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v15) >= *(_WORD *)(v15 + 16) )
      {
        ++*(_DWORD *)(v15 + 32);
        (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v15 + 56))(v10, v15);
      }
      else
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v15, v10);
      }
      *((_QWORD *)&v7[5].Next + 1) = 0LL;
    }
    if ( (*(_DWORD *)(&v7->Next + 1) & 1) != 0 )
    {
      v11 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v11 >= *(_DWORD *)tokenInformationLookasideList )
        v11 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
      v12 = *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v11);
      if ( !*(_BYTE *)(v12 + 112) )
        PplpLazyInitializeLookasideList(
          tokenInformationLookasideList,
          *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v11));
      ++*(_DWORD *)(v12 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v12) >= *(_WORD *)(v12 + 16) )
      {
        ++*(_DWORD *)(v12 + 32);
        result = (PSLIST_ENTRY)(*(__int64 (__fastcall **)(_SLIST_ENTRY *, __int64))(v12 + 56))(v7, v12);
      }
      else
      {
        result = ExpInterlockedPushEntrySList((PSLIST_HEADER)v12, v7);
      }
    }
    else
    {
      result = (PSLIST_ENTRY)WfpPoolFree(&v17);
    }
  }
  while ( v5 );
  return result;
}
