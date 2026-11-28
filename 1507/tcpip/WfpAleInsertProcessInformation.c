/*
 * XREFs of WfpAleInsertProcessInformation @ 0x1C00904B4
 * Callers:
 *     WfpAleInitializeProcessNotification @ 0x1C0090400 (WfpAleInitializeProcessNotification.c)
 * Callees:
 *     WfpReportError @ 0x1C00028F8 (WfpReportError.c)
 *     WfpUpdateHash @ 0x1C000359C (WfpUpdateHash.c)
 *     WfpHashtableInsert @ 0x1C00035BC (WfpHashtableInsert.c)
 *     WfpReleaseFastWriteLock @ 0x1C00035F0 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1C0003780 (WfpAcquireFastWriteLock.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0005544 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall WfpAleInsertProcessInformation(
        _SLIST_ENTRY *a1,
        _SLIST_ENTRY *a2,
        const WCHAR *a3,
        _SLIST_ENTRY *a4,
        __int64 a5,
        PSLIST_ENTRY *a6)
{
  PSLIST_ENTRY *v6; // r14
  __int64 v10; // rax
  PSLIST_ENTRY v11; // rdi
  __int64 v12; // rsi
  __int64 v13; // rbx
  unsigned int *v14; // rbx
  unsigned int *v15; // rdx
  __int64 v17; // rax
  __int64 v18; // rbx
  PSLIST_ENTRY ListEntry; // [rsp+20h] [rbp-20h] BYREF
  __int64 v20; // [rsp+28h] [rbp-18h] BYREF
  unsigned int *v21; // [rsp+30h] [rbp-10h]
  _SLIST_ENTRY *v22; // [rsp+80h] [rbp+40h] BYREF
  _SLIST_ENTRY *v23; // [rsp+88h] [rbp+48h]

  v23 = a2;
  v22 = a1;
  v6 = a6;
  v20 = 0LL;
  ListEntry = 0LL;
  if ( a6 )
    *a6 = 0LL;
  v10 = WfpAllocateFromPerProcessorLookasideList((__int64)processTableLookasideList, &ListEntry);
  v11 = ListEntry;
  v12 = v10;
  if ( v10 )
    goto LABEL_9;
  memset(ListEntry, 0, 0x78uLL);
  WfpUpdateHash((unsigned __int8 *)&v22, 8u, &v20);
  v13 = (v20 << gAleNumHashEntryBits) | 3;
  v11->Next = a1;
  RtlInitUnicodeString((PUNICODE_STRING)(&v11->Next + 1), a3);
  *((_QWORD *)&v11[1].Next + 1) = a5;
  v11[2].Next = v23;
  v11[3].Next = a4;
  v11[7].Next = (_SLIST_ENTRY *)v13;
  WfpAcquireFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&a6);
  v12 = WfpHashtableInsert(&gAleMasterHashTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)&v11[6]);
  if ( !v12 )
  {
    v14 = (unsigned int *)(&v11[4].Next + 1);
    v11[5].Next = v11;
    *((_QWORD *)&v11[5].Next + 1) = WfpAlepProcessInformationCleanup;
    *((_DWORD *)&v11[4].Next + 2) = 1;
    *((_WORD *)&v11[4].Next + 6) = 1;
    v21 = (unsigned int *)(&v11[4].Next + 1);
    v15 = (unsigned int *)(&v11[4].Next + 1);
    v11 = ListEntry;
    *v15 = *v15 & 3 ^ ((*v15 & 0xFFFFFFFC) + 4);
    ObfReferenceObject(v11->Next);
    if ( v6 )
    {
      v21 = v14;
      v11 = ListEntry;
      *v14 = *v14 & 3 ^ ((*v14 & 0xFFFFFFFC) + 4);
      *v6 = v11;
    }
  }
  WfpReleaseFastWriteLock(&gAleHashtableLock, (struct _LOCK_STATE_EX *)&a6);
  if ( v12 )
  {
LABEL_9:
    if ( v11 )
    {
      v17 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
      if ( (unsigned int)v17 >= *(_DWORD *)processTableLookasideList )
        v17 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
      v18 = *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v17);
      if ( !*(_BYTE *)(v18 + 112) )
        PplpLazyInitializeLookasideList(
          (__int64)processTableLookasideList,
          *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v17));
      ++*(_DWORD *)(v18 + 28);
      if ( ExQueryDepthSList((PSLIST_HEADER)v18) < *(_WORD *)(v18 + 16) )
      {
        ExpInterlockedPushEntrySList((PSLIST_HEADER)v18, ListEntry);
      }
      else
      {
        ++*(_DWORD *)(v18 + 32);
        (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v18 + 56))(ListEntry, v18);
      }
    }
    if ( v12 )
      WfpReportError(v12, (int)"WfpAleInsertProcessInformation");
  }
  return v12;
}
