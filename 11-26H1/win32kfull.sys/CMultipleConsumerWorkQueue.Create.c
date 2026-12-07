/*
 * XREFs of ?Create@CMultipleConsumerWorkQueue@@SAQEAV1@XZ
 * Callers:
 *     ?UmfdCallSessionInitialize@@YAJXZ
 * Callees:
 *     ?Create@CEventPool@@SAQEAV1@XZ
 *     ?Create@CManualResetEvent@@SAQEAV1@XZ
 *     ?Destroy@CMultipleConsumerWorkQueue@@SAXQEAV1@@Z
 *     ?Destroy@CWorkItemQueue@@SAXQEAV1@@Z
 */

_SLIST_HEADER **CMultipleConsumerWorkQueue::Create(void)
{
  _SLIST_HEADER **v0; // rbx
  _SLIST_HEADER *v1; // rax
  _SLIST_HEADER *v2; // rsi
  struct CManualResetEvent *v3; // rax
  _SLIST_HEADER *v4; // rax

  v0 = (_SLIST_HEADER **)EngAllocMem(1u, 0x10u, 0x676D6466u);
  if ( !v0 )
  {
    return 0LL;
  }
  v1 = (_SLIST_HEADER *)EngAllocMem(1u, 0x20u, 0x676D6466u);
  v2 = v1;
  if ( v1 )
  {
    InitializeSListHead(v1 + 1);
    LOBYTE(v2->Alignment) = 0;
    v3 = CManualResetEvent::Create();
    v2->Region = (ULONGLONG)v3;
    if ( v3 )
    {
      *v0 = v2;
      v4 = CEventPool::Create();
      v0[1] = v4;
      if ( v4 )
      {
        return v0;
      }
      goto LABEL_8;
    }
    CWorkItemQueue::Destroy(v2);
  }
  *v0 = 0LL;
LABEL_8:
  CMultipleConsumerWorkQueue::Destroy(v0);
  return 0LL;
}
