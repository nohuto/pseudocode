/*
 * XREFs of TcpDelayedDeliveryCompletionRoutine @ 0x1C006CC10
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0005D74 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00B40B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall TcpDelayedDeliveryCompletionRoutine(ULONGLONG NetBufferList)
{
  int LockArray_high; // r15d
  PNET_BUFFER_LIST v3; // rbp
  _QWORD *v4; // rsi
  unsigned int v5; // r12d
  _QWORD *v6; // rcx
  _QWORD *v7; // rax
  _SLIST_ENTRY *v8; // r14
  __int64 v9; // rax
  __int64 v10; // rbx

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  do
  {
    v3 = (PNET_BUFFER_LIST)NetBufferList;
    NetBufferList = *(_QWORD *)NetBufferList;
    v4 = **(_QWORD ***)(v3->Link.Region + 32);
    if ( v4 )
    {
      v5 = LockArray_high + 1;
      do
      {
        v6 = TcpDelayedDeliveryMdlPool;
        v7 = v4;
        v4 = (_QWORD *)*v4;
        v8 = (_SLIST_ENTRY *)(v7 + 8);
        *v7 = 0LL;
        *((_DWORD *)v7 + 10) = 4032;
        v9 = v5;
        if ( v5 >= *(_DWORD *)v6 )
          v9 = (unsigned int)(*(_DWORD *)v6 - 1);
        v10 = *(_QWORD *)(v6[4] + 8 * v9);
        if ( !*(_BYTE *)(v10 + 112) )
          PplpLazyInitializeLookasideList((__int64)v6, *(_QWORD *)(v6[4] + 8 * v9));
        ++*(_DWORD *)(v10 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v10) < *(_WORD *)(v10 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v10, v8);
        }
        else
        {
          ++*(_DWORD *)(v10 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v10 + 56))(v8, v10);
        }
      }
      while ( v4 );
    }
    v3->Scratch = 0LL;
    NdisFreeNetBufferList(v3);
  }
  while ( NetBufferList );
}
