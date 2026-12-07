/*
 * XREFs of ExpPartitionCreatePool
 * Callers:
 *     ExAllocatePrivateWorkerPool
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpPartitionCreatePoolInternal
 *     ExpWorkQueueDestroy
 *     KeGetCurrentNode
 *     KeIsNodeInitialized
 *     KeSetEvent
 */

__int64 __fastcall ExpPartitionCreatePool(__int64 a1, __int64 a2, __int64 a3, unsigned int *a4)
{
  unsigned int v6; // esi
  unsigned __int16 *CurrentNode; // rax
  bool IsNodeInitialized; // al
  __int64 v9; // rdx
  unsigned __int16 *v10; // r13
  unsigned int v11; // r15d
  _QWORD *Pool2; // r14
  int PoolInternal; // ebx
  __int64 v14; // rdi
  __int64 i; // rcx
  __int64 v16; // rax
  __int64 v17; // r8
  unsigned __int16 v18; // di
  unsigned __int16 *v19; // r14
  __int64 v20; // rdi
  unsigned __int64 v21; // rcx
  unsigned int k; // r15d
  __int64 j; // [rsp+80h] [rbp+8h]

  do
  {
    if ( !_BitScanForward(&v6, *(_DWORD *)(a1 + 24)) )
    {
      return (unsigned int)-1073741801;
    }
  }
  while ( !_interlockedbittestandreset((volatile signed __int32 *)(a1 + 24), v6) );
  CurrentNode = (unsigned __int16 *)KeGetCurrentNode();
  IsNodeInitialized = KeIsNodeInitialized(*CurrentNode, CurrentNode);
  v10 = (unsigned __int16 *)(v9 & -(__int64)IsNodeInitialized);
  v11 = *((_DWORD *)v10 + 30);
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v11, 'lWxE');
  if ( Pool2 )
  {
    v14 = 0LL;
    if ( v11 )
    {
      while ( 1 )
      {
        PoolInternal = ExpPartitionCreatePoolInternal(a1, 1, 16, v10, v6, v14, &Pool2[v14]);
        if ( PoolInternal < 0 )
        {
          break;
        }
        v14 = (unsigned int)(v14 + 1);
        if ( (unsigned int)v14 >= v11 )
        {
          goto LABEL_8;
        }
      }
      v20 = 0LL;
      do
      {
        v21 = Pool2[v20];
        if ( v21 )
        {
          ExpWorkQueueDestroy(v21);
          ExFreePoolWithTag((PVOID)Pool2[v20], 0);
        }
        v20 = (unsigned int)(v20 + 1);
      }
      while ( (unsigned int)v20 < v11 );
      ExFreePoolWithTag(Pool2, 0);
    }
    else
    {
LABEL_8:
      for ( i = 0LL; (unsigned int)i < v11; *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8 * v17) = v16 )
      {
        v16 = Pool2[i];
        v17 = (unsigned int)i + ExpMaxSubQueueCount * (v6 + 8 * *v10);
        i = (unsigned int)(i + 1);
      }
      ExFreePoolWithTag(Pool2, 0);
      v18 = 0;
      for ( j = (2 * (*v10 & 0x7Fu)) | 1LL; v18 < (unsigned __int16)KeNumberNodes; ++v18 )
      {
        if ( v18 != *v10 )
        {
          v19 = KeIsNodeInitialized(v18) ? (unsigned __int16 *)KeNodeBlock[v18] : 0LL;
          for ( k = 0; k < *((_DWORD *)v19 + 30); ++k )
          {
            *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL * (k + ExpMaxSubQueueCount * (v6 + 8 * *v19))) = j;
            KeSetEvent((PRKEVENT)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL * v18) + 16LL), 0, 0);
          }
        }
      }
      PoolInternal = 0;
      *a4 = v6;
      v6 = 8;
    }
  }
  else
  {
    PoolInternal = -1073741801;
  }
  if ( v6 != 8 )
  {
    _interlockedbittestandset((volatile signed __int32 *)(a1 + 24), v6);
  }
  return (unsigned int)PoolInternal;
}
