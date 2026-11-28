/*
 * XREFs of TcpTcbReassemblyFreeHeader @ 0x1C009CC40
 * Callers:
 *     TcpTcbReassemblyInsertNetBufferList @ 0x1C0048FD4 (TcpTcbReassemblyInsertNetBufferList.c)
 *     TcpTcbReassemblyCleanupHeader @ 0x1C009CB5C (TcpTcbReassemblyCleanupHeader.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C012BFC4 (TcpTcbReassemblyEmptyList.c)
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     TcpTcbReassemblyFreeHeaderData @ 0x1C009CD3C (TcpTcbReassemblyFreeHeaderData.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TcpTcbReassemblyFreeHeader(PSLIST_ENTRY ListEntry, __int64 a2)
{
  unsigned int v3; // edi
  _SLIST_ENTRY *Next; // rcx
  char v5; // bp
  __int64 v6; // rax
  __int64 v7; // rbx
  _SLIST_ENTRY *v9; // rbx

  v3 = 0;
  Next = ListEntry[2].Next;
  v5 = a2;
  if ( Next )
  {
    do
    {
      v9 = Next->Next;
      LOBYTE(a2) = v5;
      TcpTcbReassemblyFreeHeaderData(Next, a2);
      ++v3;
      Next = v9;
    }
    while ( v9 );
  }
  v6 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( (unsigned int)v6 >= *(_DWORD *)ReassemblyPool )
    v6 = (unsigned int)(*(_DWORD *)ReassemblyPool - 1);
  v7 = *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v6);
  if ( !*(_BYTE *)(v7 + 112) )
    PplpLazyInitializeLookasideList((__int64)ReassemblyPool, *(_QWORD *)(*((_QWORD *)ReassemblyPool + 4) + 8 * v6));
  ++*(_DWORD *)(v7 + 28);
  if ( ExQueryDepthSList((PSLIST_HEADER)v7) >= *(_WORD *)(v7 + 16) )
  {
    ++*(_DWORD *)(v7 + 32);
    (*(void (__fastcall **)(PSLIST_ENTRY, __int64))(v7 + 56))(ListEntry, v7);
  }
  else
  {
    ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, ListEntry);
  }
  return v3;
}
