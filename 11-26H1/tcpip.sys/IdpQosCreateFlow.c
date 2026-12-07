/*
 * XREFs of IdpQosCreateFlow
 * Callers:
 *     IdpQosCreateOrRefFlow
 * Callees:
 *     IdpQosComputeHashSignature
 *     IdpQosCreatePacerHandle
 *     IdpStatsUpdateCurrentPerIPRateLimitQueues
 *     memset
 *     WfpAllocFromNPagedLookasideList
 *     WfpFreeToNPagedLookAsideList
 *     WfpGetTickCount
 *     WfpHashtableInsert
 *     WfpHashtableRemove
 *     WfpReportError
 *     WfpReportSysErrorAsNtStatus
 *     WfpRestructureHashtable
 *     WfpStartTimer
 */

__int64 __fastcall IdpQosCreateFlow(__int64 a1, __int64 a2)
{
  char *v2; // rbx
  __int64 v5; // r8
  int v6; // ebp
  int v7; // r14d
  __int64 v8; // rax
  __int64 PacerHandle; // rdi
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  void *v14; // [rsp+70h] [rbp+8h] BYREF

  v2 = 0LL;
  v14 = 0LL;
  v5 = -*(_QWORD *)(a1 + 12);
  if ( !*(_QWORD *)(a1 + 12) )
  {
    v5 = -*(_QWORD *)(a1 + 20);
  }
  if ( v5 )
  {
    v6 = 1;
    if ( *((_QWORD *)&xmmword_140232620 + 1) >= (unsigned __int64)*(unsigned int *)(a2 + 56) )
    {
      PacerHandle = WfpReportSysErrorAsNtStatus(a1, "IdpQosCreateFlow", -1070170106);
      v7 = 0;
      if ( !PacerHandle )
      {
        return PacerHandle;
      }
      goto LABEL_10;
    }
  }
  else
  {
    v6 = 0;
  }
  v7 = 0;
  v8 = WfpAllocFromNPagedLookasideList(&gIdpQosFlowLookaside, &v14);
  v2 = (char *)v14;
  PacerHandle = v8;
  if ( !v8 )
  {
    memset(v14, 0, 0x108uLL);
    *((_OWORD *)v2 + 14) = *(_OWORD *)a1;
    *(_OWORD *)(v2 + 236) = *(_OWORD *)(a1 + 12);
    if ( v6 )
    {
      *((_QWORD *)v2 + 24) = WfpGetTickCount(v11, v10, v12);
      *((_DWORD *)v2 + 50) = *(_DWORD *)(a2 + 4);
      *((_DWORD *)v2 + 52) = 2;
    }
    else
    {
      *((_DWORD *)v2 + 52) = 1;
      *((_DWORD *)v2 + 51) = 1;
    }
    *((_QWORD *)v2 + 2) = IdpQosComputeHashSignature(a1);
    PacerHandle = WfpHashtableInsert(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v2);
    if ( !PacerHandle )
    {
      v7 = 1;
      WfpRestructureHashtable(&gIdpQosFlowTable);
      PacerHandle = IdpQosCreatePacerHandle(*(_BYTE *)a1, *(_DWORD *)(a1 + 4), (__int64)(v2 + 216));
      if ( !PacerHandle )
      {
        if ( !v6 )
        {
          return PacerHandle;
        }
        PacerHandle = WfpStartTimer(
                        (__int64)&IdpQosVerifyPerIPIdleCallback,
                        *((_DWORD *)v2 + 50),
                        (_LIST_ENTRY *)v2,
                        gIdpTimerManager,
                        (PKTIMER)(v2 + 24));
        if ( !PacerHandle )
        {
          IdpStatsUpdateCurrentPerIPRateLimitQueues(1);
          return PacerHandle;
        }
      }
    }
  }
LABEL_10:
  if ( v2 )
  {
    if ( v7 )
    {
      WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v2);
    }
    if ( *((_QWORD *)v2 + 27) )
    {
      NetioDeleteQoSFlow();
    }
    WfpFreeToNPagedLookAsideList(&gIdpQosFlowLookaside, &v14);
  }
  if ( PacerHandle )
  {
    WfpReportError(PacerHandle, "IdpQosCreateFlow");
  }
  return PacerHandle;
}
