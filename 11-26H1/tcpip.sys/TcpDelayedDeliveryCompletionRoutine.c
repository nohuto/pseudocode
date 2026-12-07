/*
 * XREFs of TcpDelayedDeliveryCompletionRoutine
 * Callers:
 *     <none>
 * Callees:
 *     TcpDestroyMdlChain
 */

void __fastcall TcpDelayedDeliveryCompletionRoutine(ULONGLONG NetBufferList)
{
  int LockArray_high; // ebp
  _NET_BUFFER_LIST *v3; // rdi
  _QWORD **v4; // rax
  PNET_BUFFER_LIST v5; // rsi

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  do
  {
    v3 = (_NET_BUFFER_LIST *)NetBufferList;
    v4 = (_QWORD **)(*(_QWORD *)(NetBufferList + 8) + 32LL);
    v5 = (PNET_BUFFER_LIST)NetBufferList;
    NetBufferList = *(_QWORD *)NetBufferList;
    if ( !TcpAllocHooksDispatch )
    {
      v4 = (_QWORD **)*v4;
    }
    if ( *v4 )
    {
      TcpDestroyMdlChain(*v4, LockArray_high);
    }
    v5->Scratch = 0LL;
    NdisFreeNetBufferList(v3);
  }
  while ( NetBufferList );
}
