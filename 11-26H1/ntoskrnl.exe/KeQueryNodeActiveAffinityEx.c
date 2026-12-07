/*
 * XREFs of KeQueryNodeActiveAffinityEx
 * Callers:
 *     ?ExpLookasideMgrComputeWorkerSetAffinity@@YAJPEAU_EXP_LOOKASIDE_MGR_WORKER_SET@@G@Z
 *     ?SmCompressManagerUpdateTopology@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@@Z
 *     ExpNodeHotAddProcessor
 *     ExpNodeInitialize
 *     ExProcessorCounterSetCallback
 *     ExpWorkerThread
 *     ExpWorkQueueManagerThread
 *     KeQueryLogicalProcessorRelationship
 *     MiStoreWriteModifiedPages
 *     PpmParkRegisterParking
 *     PspCopyNodeRelativeMaskToAffinityEx
 * Callees:
 *     memset_0
 */

void *__fastcall KeQueryNodeActiveAffinityEx(unsigned __int16 a1, unsigned __int16 *a2, _WORD *a3)
{
  __int64 v3; // rsi
  void *result; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int16 v11; // r10
  __int64 v12; // rcx

  v3 = a1;
  if ( a2 )
  {
    result = memset_0(a2 + 4, 0, 8LL * *a2);
    *a2 = 1;
  }
  if ( a3 )
  {
    result = 0LL;
    *a3 = 0;
  }
  if ( (unsigned __int16)v3 < (unsigned __int16)KeNumberNodes )
  {
    v7 = KeNodeBlock[v3];
    if ( v7 )
    {
      v8 = 0LL;
      while ( 1 )
      {
        result = (void *)*(unsigned int *)(v7 + 48);
        if ( (unsigned int)v8 >= (unsigned int)result )
        {
          return result;
        }
        v9 = *(_QWORD *)(*(_QWORD *)(v7 + 32) + 8 * v8);
        v8 = (unsigned int)(v8 + 1);
        v10 = *(_QWORD *)(v9 + 128);
        v11 = __popcnt(v10);
        if ( a2 )
        {
          v12 = *(unsigned __int16 *)(v9 + 136);
          if ( *a2 <= (unsigned __int16)v12 )
          {
            if ( a2[1] <= (unsigned __int16)v12 )
            {
              goto LABEL_12;
            }
            *a2 = v12 + 1;
          }
          *(_QWORD *)&a2[4 * v12 + 4] |= v10;
        }
LABEL_12:
        if ( a3 )
        {
          *a3 += v11;
        }
      }
    }
  }
  return result;
}
