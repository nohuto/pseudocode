/*
 * XREFs of WfpAlepProcessInformationCleanup @ 0x1C006F1E0
 * Callers:
 *     <none>
 * Callees:
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

PSLIST_ENTRY __fastcall WfpAlepProcessInformationCleanup(PSLIST_ENTRY ListEntry)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  _SLIST_ENTRY *Next; // rsi
  __int64 v5; // rbx
  _SLIST_ENTRY *v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rbx

  ObfDereferenceObject(ListEntry->Next);
  v2 = *((_QWORD *)&ListEntry[1].Next + 1);
  if ( v2 )
  {
    v3 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    Next = ListEntry[1].Next;
    if ( (unsigned int)v3 >= *(_DWORD *)v2 )
      v3 = (unsigned int)(*(_DWORD *)v2 - 1);
    v5 = *(_QWORD *)(*(_QWORD *)(v2 + 32) + 8 * v3);
    if ( !*(_BYTE *)(v5 + 112) )
      PplpLazyInitializeLookasideList(v2, *(_QWORD *)(*(_QWORD *)(v2 + 32) + 8 * v3));
    ++*(_DWORD *)(v5 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v5) < *(_WORD *)(v5 + 16) )
    {
      ExpInterlockedPushEntrySList((PSLIST_HEADER)v5, Next);
    }
    else
    {
      ++*(_DWORD *)(v5 + 32);
      (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v5 + 56))(Next, v5);
    }
  }
  else
  {
    WfpPoolFree((void **)&ListEntry[1].Next);
  }
  v6 = ListEntry[3].Next;
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  ListEntry[3].Next = (_SLIST_ENTRY *)0xBADBADFABADBADFALL;
  v7 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v7 >= *(_DWORD *)processTableLookasideList )
    v7 = (unsigned int)(*(_DWORD *)processTableLookasideList - 1);
  v8 = *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v7);
  if ( !*(_BYTE *)(v8 + 112) )
    PplpLazyInitializeLookasideList(
      (__int64)processTableLookasideList,
      *(_QWORD *)(*((_QWORD *)processTableLookasideList + 4) + 8 * v7));
  ++*(_DWORD *)(v8 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v8) < *(_WORD *)(v8 + 16) )
    return ExpInterlockedPushEntrySList((PSLIST_HEADER)v8, ListEntry);
  ++*(_DWORD *)(v8 + 32);
  return (PSLIST_ENTRY)(*(__int64 (__fastcall **)(PSLIST_ENTRY, __int64))(v8 + 56))(ListEntry, v8);
}
