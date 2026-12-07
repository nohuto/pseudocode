/*
 * XREFs of ExpNodeInitialize
 * Callers:
 *     ExpWorkerInitialization
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpNodeUpdateProcessorSubQueueIndex
 *     KeQueryActiveGroupCount
 *     KeQueryNodeActiveAffinityEx
 *     memset_0
 */

__int64 __fastcall ExpNodeInitialize(__int64 a1)
{
  USHORT ActiveGroupCount; // si
  size_t v3; // rbp
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v5; // rdi
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  unsigned int v8; // eax
  bool v9; // cc
  unsigned int v11; // [rsp+40h] [rbp+8h] BYREF

  v11 = 0;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 120) = 0LL;
  *(_QWORD *)(a1 + 104) = ExpNodeHotAddProcessorWorker;
  *(_QWORD *)(a1 + 112) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  ActiveGroupCount = KeQueryActiveGroupCount();
  v3 = 8LL * ActiveGroupCount;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_PAGED, v3 + 8, 'lWxE');
  v5 = Pool2;
  if ( Pool2 )
  {
    Pool2[1] = ActiveGroupCount;
    *Pool2 = 1;
    *((_DWORD *)Pool2 + 1) = 0;
    memset_0(Pool2 + 4, 0, v3);
    KeQueryNodeActiveAffinityEx(*(_WORD *)a1, v5, &v11);
    v7 = v11;
    v8 = (ExpMaximumProcessorsPerWorkQueue + v11 - 1) / ExpMaximumProcessorsPerWorkQueue;
    if ( !v8 )
    {
      v8 = 1;
    }
    v9 = v8 <= ExpMaxSubQueueCount;
    *(_DWORD *)(a1 + 120) = v8;
    if ( !v9 )
    {
      ExpMaxSubQueueCount = v8;
    }
    *(_DWORD *)(a1 + 124) = 0;
    ExpNodeUpdateProcessorSubQueueIndex(a1, (__int64)v5, v7);
    v6 = 0;
    ExFreePoolWithTag(v5, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v6;
}
