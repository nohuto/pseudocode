/*
 * XREFs of ?ExpLookasideMgrComputeWorkerSetAffinity@@YAJPEAU_EXP_LOOKASIDE_MGR_WORKER_SET@@G@Z
 * Callers:
 *     ?ExpLookasideMgrWorkerSetAllocate@@YAJPEAU_EXP_LOOKASIDE_MGR_WORKER_SET@@PEAU_EXP_LOOKASIDE_MGR@@KK@Z
 * Callees:
 *     ?ExpLookasideMgrAllocatePoolOnNode@@YAPEAXK_K@Z
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     KeAddProcessorAffinityEx
 *     KeEnumerateNextProcessor
 *     KeQueryMaximumGroupCount
 *     KeQueryNodeActiveAffinityEx
 *     memset_0
 */

__int64 __fastcall ExpLookasideMgrComputeWorkerSetAffinity(
        struct _EXP_LOOKASIDE_MGR_WORKER_SET *a1,
        unsigned __int16 a2)
{
  USHORT MaximumGroupCount; // r15
  size_t v5; // r13
  unsigned __int16 *Pool2; // rax
  unsigned __int16 *v7; // rsi
  unsigned int v8; // ebx
  unsigned int i; // r14d
  unsigned int v10; // ecx
  __int64 v11; // rbx
  __int64 v12; // rdi
  _WORD *PoolOnNode; // rax
  unsigned int v14; // ebx
  unsigned int v15; // edi
  unsigned int v16; // edx
  unsigned __int16 *v18[2]; // [rsp+20h] [rbp-20h] BYREF
  __int16 v19; // [rsp+30h] [rbp-10h]
  int v20; // [rsp+32h] [rbp-Eh]
  __int16 v21; // [rsp+36h] [rbp-Ah]
  unsigned int v23; // [rsp+90h] [rbp+50h] BYREF

  LOWORD(v23) = 0;
  MaximumGroupCount = KeQueryMaximumGroupCount();
  v5 = 8LL * MaximumGroupCount;
  Pool2 = (unsigned __int16 *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v5 + 8, 'mlal');
  v7 = Pool2;
  if ( Pool2 )
  {
    *Pool2 = 1;
    Pool2[1] = MaximumGroupCount;
    *((_DWORD *)Pool2 + 1) = 0;
    memset_0(Pool2 + 4, 0, v5);
    KeQueryNodeActiveAffinityEx(a2, v7, &v23);
    for ( i = 0; ; ++i )
    {
      v10 = *(_DWORD *)a1;
      if ( i >= *(_DWORD *)a1 )
      {
        break;
      }
      v11 = *((_QWORD *)a1 + 1);
      v12 = 32LL * i;
      *(_DWORD *)(v11 + v12 + 24) = 4;
      PoolOnNode = ExpLookasideMgrAllocatePoolOnNode(a2, v5 + 8);
      *(_QWORD *)(v11 + v12 + 16) = PoolOnNode;
      if ( !PoolOnNode )
      {
        v8 = -1073741670;
        goto LABEL_14;
      }
      PoolOnNode[1] = MaximumGroupCount;
      *PoolOnNode = 1;
      *((_DWORD *)PoolOnNode + 1) = 0;
      memset_0(PoolOnNode + 4, 0, v5);
    }
    v14 = 0;
    v18[0] = v7;
    v20 = 0;
    v21 = 0;
    v15 = (unsigned __int16)v23 / v10;
    v23 = 0;
    v19 = 0;
    v18[1] = *((unsigned __int16 **)v7 + 1);
    while ( !(unsigned int)KeEnumerateNextProcessor(&v23, v18) )
    {
      v16 = *(_DWORD *)a1 - 1;
      if ( v14 / v15 != *(_DWORD *)a1 )
      {
        v16 = v14 / v15;
      }
      KeAddProcessorAffinityEx(*(unsigned __int16 **)(*((_QWORD *)a1 + 1) + 32LL * v16 + 16), v23);
      ++v14;
    }
    v8 = 0;
LABEL_14:
    ExFreePoolWithTag(v7, 0);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v8;
}
