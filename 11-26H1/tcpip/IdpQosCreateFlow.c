/*
 * XREFs of IdpQosCreateFlow @ 0x140286B30
 * Callers:
 *     IdpQosCreateOrRefFlow @ 0x140286D44 (IdpQosCreateOrRefFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpRestructureHashtable @ 0x140014F20 (WfpRestructureHashtable.c)
 *     WfpHashtableInsert @ 0x140019060 (WfpHashtableInsert.c)
 *     WfpReportError @ 0x14008ED40 (WfpReportError.c)
 *     WfpGetTickCount @ 0x1400D7420 (WfpGetTickCount.c)
 *     WfpHashtableRemove @ 0x14010DA90 (WfpHashtableRemove.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1401138BC (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x140116A0C (WfpFreeToNPagedLookAsideList.c)
 *     WfpStartTimer @ 0x140186B58 (WfpStartTimer.c)
 *     memset @ 0x1401C60C0 (memset.c)
 *     IdpStatsUpdateCurrentPerIPRateLimitQueues @ 0x140286524 (IdpStatsUpdateCurrentPerIPRateLimitQueues.c)
 *     IdpQosComputeHashSignature @ 0x140286AEC (IdpQosComputeHashSignature.c)
 *     IdpQosCreatePacerHandle @ 0x140286E04 (IdpQosCreatePacerHandle.c)
 */

__int64 __fastcall IdpQosCreateFlow(__int64 a1, __int64 a2)
{
  char *v2; // rbx
  __int64 v5; // r8
  int v6; // ebp
  int v7; // r14d
  __int64 v8; // rax
  __int64 PacerHandle; // rdi
  __int64 v11; // rcx
  void *v12; // [rsp+70h] [rbp+8h] BYREF

  v2 = 0LL;
  v12 = 0LL;
  v5 = -*(_QWORD *)(a1 + 12);
  if ( !*(_QWORD *)(a1 + 12) )
    v5 = -*(_QWORD *)(a1 + 20);
  if ( v5 )
  {
    v6 = 1;
    if ( *((_QWORD *)&xmmword_140232620 + 1) >= (unsigned __int64)*(unsigned int *)(a2 + 56) )
    {
      PacerHandle = WfpReportSysErrorAsNtStatus(a1, (int)"IdpQosCreateFlow", -1070170106);
      v7 = 0;
      if ( !PacerHandle )
        return PacerHandle;
      goto LABEL_10;
    }
  }
  else
  {
    v6 = 0;
  }
  v7 = 0;
  v8 = WfpAllocFromNPagedLookasideList(&gIdpQosFlowLookaside, &v12);
  v2 = (char *)v12;
  PacerHandle = v8;
  if ( !v8 )
  {
    memset(v12, 0, 0x108uLL);
    *((_OWORD *)v2 + 14) = *(_OWORD *)a1;
    *(_OWORD *)(v2 + 236) = *(_OWORD *)(a1 + 12);
    if ( v6 )
    {
      *((_QWORD *)v2 + 24) = WfpGetTickCount();
      *((_DWORD *)v2 + 50) = *(_DWORD *)(a2 + 4);
      *((_DWORD *)v2 + 52) = 2;
    }
    else
    {
      *((_DWORD *)v2 + 52) = 1;
      *((_DWORD *)v2 + 51) = 1;
    }
    *((_QWORD *)v2 + 2) = IdpQosComputeHashSignature();
    PacerHandle = WfpHashtableInsert(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v2);
    if ( !PacerHandle )
    {
      v7 = 1;
      WfpRestructureHashtable(&gIdpQosFlowTable);
      LOBYTE(v11) = *(_BYTE *)a1;
      PacerHandle = IdpQosCreatePacerHandle(v11, *(unsigned int *)(a1 + 4), v2 + 216);
      if ( !PacerHandle )
      {
        if ( !v6 )
          return PacerHandle;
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
      WfpHashtableRemove(&gIdpQosFlowTable, (_RTL_DYNAMIC_HASH_TABLE_ENTRY *)v2);
    if ( *((_QWORD *)v2 + 27) )
      NetioDeleteQoSFlow();
    WfpFreeToNPagedLookAsideList(&gIdpQosFlowLookaside, &v12);
  }
  if ( PacerHandle )
    WfpReportError(PacerHandle, "IdpQosCreateFlow");
  return PacerHandle;
}
