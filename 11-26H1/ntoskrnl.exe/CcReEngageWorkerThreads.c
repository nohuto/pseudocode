/*
 * XREFs of CcReEngageWorkerThreads
 * Callers:
 *     CcAdjustWriteBehindThreadPool
 *     CcAsyncLazywriteWorker
 *     CcWorkerThread
 * Callees:
 *     CcReferencePartitionAndPrivateVolumeCacheMap
 *     ExQueueWorkItemToPartition
 */

void __fastcall CcReEngageWorkerThreads(__int64 a1, __int64 a2, unsigned int a3, unsigned int a4)
{
  __int64 v4; // r12
  _QWORD **v5; // rbx
  unsigned int i; // esi
  _QWORD *v11; // r10
  _QWORD *v12; // rax
  __int64 *v13; // r10
  unsigned int v14; // esi
  _QWORD **v15; // rbx
  _QWORD *v16; // r10
  _QWORD *v17; // rax
  __int64 *v18; // r10

  v4 = *(_QWORD *)(a2 + 16);
  v5 = (_QWORD **)(a2 + 56);
  for ( i = 0; i < a3; ++i )
  {
    v11 = *v5;
    if ( *v5 == v5 )
    {
      break;
    }
    if ( (_QWORD **)v11[1] != v5 || (v12 = (_QWORD *)*v11, *(_QWORD **)(*v11 + 8LL) != v11) )
    {
LABEL_13:
      __fastfail(3u);
    }
    *v5 = v12;
    v12[1] = v5;
    ++*(_DWORD *)(a2 + 48);
    CcReferencePartitionAndPrivateVolumeCacheMap(a1, v4);
    *v13 = 0LL;
    ExQueueWorkItemToPartition(v13, 0, *(_DWORD *)(a2 + 24));
  }
  v14 = 0;
  v15 = (_QWORD **)(a2 + 136);
  while ( v14 < a4 )
  {
    v16 = *v15;
    if ( *v15 == v15 )
    {
      break;
    }
    if ( (_QWORD **)v16[1] != v15 )
    {
      goto LABEL_13;
    }
    v17 = (_QWORD *)*v16;
    if ( *(_QWORD **)(*v16 + 8LL) != v16 )
    {
      goto LABEL_13;
    }
    *v15 = v17;
    v17[1] = v15;
    ++*(_DWORD *)(a2 + 152);
    CcReferencePartitionAndPrivateVolumeCacheMap(a1, v4);
    *v18 = 0LL;
    ExQueueWorkItemToPartition(v18, 0, *(_DWORD *)(a2 + 24));
    ++v14;
  }
}
