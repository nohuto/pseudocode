/*
 * XREFs of IPsecCacheTLShimEpoch
 * Callers:
 *     WfpProcessInTransportStackIndication
 *     WfpProcessOutTransportStackIndication
 * Callees:
 *     IPsecGetSAForTLShimEpoch
 *     WfpAcquireFastWriteLock
 *     WfpReleaseFastWriteLock
 *     WPP_SF_qdddd
 */

__int64 __fastcall IPsecCacheTLShimEpoch(__int64 a1, int a2, unsigned __int16 a3, int a4, unsigned __int16 a5, int a6)
{
  int v7; // ebp
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 SAForTLShimEpoch; // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+30h] [rbp-38h]
  __int64 v19; // [rsp+38h] [rbp-30h]
  _LOCK_STATE_EX v20[13]; // [rsp+40h] [rbp-28h] BYREF

  v7 = a3;
  v10 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v10 )
  {
    return 0LL;
  }
  if ( v10 == MmBadPointer )
  {
    return 0LL;
  }
  v11 = v10[3];
  if ( !v11 )
  {
    return 0LL;
  }
  SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a1, v11, a2);
  if ( !SAForTLShimEpoch )
  {
    return 0LL;
  }
  *(_WORD *)&v20[0].OldIrql = 0;
  v20[0].Flags = 0;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), v20);
  *(_WORD *)(SAForTLShimEpoch + 1000) = a5;
  *(_WORD *)(SAForTLShimEpoch + 992) = v7;
  *(_DWORD *)(SAForTLShimEpoch + 996) = a4;
  *(_DWORD *)(SAForTLShimEpoch + 1004) = a6;
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), v20);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    LODWORD(v19) = a6;
    LODWORD(v18) = a5;
    LODWORD(v17) = a4;
    LODWORD(v16) = v7;
    WPP_SF_qdddd(WPP_GLOBAL_Control->Logger, v14, v15, SAForTLShimEpoch, v16, v17, v18, v19);
  }
  return 1LL;
}
