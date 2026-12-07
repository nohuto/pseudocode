/*
 * XREFs of KiAdjustProcessCpuSetsAfterCpuPartitionChange
 * Callers:
 *     KeAssignCpuPartitionsToProcess
 *     KeCpuPartitionMoveCpus
 * Callees:
 *     KeQueryCpuPartitionAffinity
 *     KeSetCpuSetsProcess
 *     memset_0
 */

__int64 __fastcall KiAdjustProcessCpuSetsAfterCpuPartitionChange(
        __int64 a1,
        unsigned __int16 *a2,
        void *a3,
        unsigned __int16 a4,
        __int64 a5)
{
  __int64 v5; // rsi
  unsigned int v7; // ebp
  _QWORD *v10; // rbx
  _QWORD *v11; // r12
  unsigned __int16 i; // dx
  __int64 v13; // r8
  __int64 v14; // rax
  _QWORD *v15; // rax
  _QWORD *v16; // rcx
  _QWORD *v17; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  _QWORD *v20; // rcx
  unsigned __int16 v22; // [rsp+98h] [rbp+20h] BYREF

  v5 = a5;
  v7 = a4;
  v22 = 0;
  memset_0(a3, 0, 8LL * a4);
  v10 = *(_QWORD **)(a1 + 432);
  if ( v10 != (_QWORD *)(a1 + 432) )
  {
    do
    {
      v11 = (_QWORD *)*v10;
      KeQueryCpuPartitionAffinity((struct _KAFFINITY_EX **)*(v10 - 3), a2, v7, &v22);
      for ( i = 0; i < v22; ++i )
      {
        v13 = *(_QWORD *)&a2[8 * i];
        v14 = a2[8 * i + 4];
        if ( v5 && (v13 & *((_QWORD *)a3 + v14)) != 0 )
        {
          v15 = (_QWORD *)*v10;
          if ( *(_QWORD **)(*v10 + 8LL) != v10 )
          {
            goto LABEL_15;
          }
          v16 = (_QWORD *)v10[1];
          if ( (_QWORD *)*v16 != v10 )
          {
            goto LABEL_15;
          }
          *v16 = v15;
          v15[1] = v16;
          v17 = v10 - 2;
          v18 = *(v10 - 2);
          if ( *(_QWORD **)(v18 + 8) != v10 - 2
            || (v19 = (_QWORD *)*(v10 - 1), (_QWORD *)*v19 != v17)
            || (*v19 = v18, *(_QWORD *)(v18 + 8) = v19, v20 = *(_QWORD **)(v5 + 8), *v20 != v5) )
          {
LABEL_15:
            __fastfail(3u);
          }
          *v17 = v5;
          *(v10 - 1) = v20;
          *v20 = v17;
          *(_QWORD *)(v5 + 8) = v17;
          break;
        }
        *((_QWORD *)a3 + v14) |= v13;
      }
      v10 = v11;
    }
    while ( v11 != (_QWORD *)(a1 + 432) );
  }
  return KeSetCpuSetsProcess(a1, v7, (__int64)a3, 1, 1);
}
