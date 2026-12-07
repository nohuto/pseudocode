/*
 * XREFs of EtwpQueueReply
 * Callers:
 *     EtwpSendNoReplyReply
 *     EtwpSendReplyDataBlock
 * Callees:
 *     EtwpAllocDataBlock
 *     EtwpUnreferenceDataBlock
 *     ExAllocatePool2
 *     KiInsertQueue
 */

__int64 __fastcall EtwpQueueReply(__int64 a1, unsigned int *a2)
{
  int v3; // edi
  _QWORD *Pool2; // rax
  volatile signed __int32 *v5; // rcx
  volatile signed __int32 *v7; // [rsp+38h] [rbp+10h] BYREF

  v7 = 0LL;
  v3 = EtwpAllocDataBlock(a2[1], a2, &v7);
  if ( v3 < 0 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
  }
  else
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'rwtE');
    v5 = v7;
    if ( Pool2 )
    {
      Pool2[2] = v7;
      KiInsertQueue(a1, (__int64)Pool2, 0, 0);
    }
    else
    {
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 64));
      EtwpUnreferenceDataBlock(v5);
      return (unsigned int)-1073741801;
    }
  }
  return (unsigned int)v3;
}
