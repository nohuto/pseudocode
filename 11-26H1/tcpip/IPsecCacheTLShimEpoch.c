/*
 * XREFs of IPsecCacheTLShimEpoch @ 0x1400AD350
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x14007CBD8 (WfpProcessOutTransportStackIndication.c)
 *     WfpProcessInTransportStackIndication @ 0x1400C6E34 (WfpProcessInTransportStackIndication.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1400ABC30 (WfpReleaseFastWriteLock.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     IPsecGetSAForTLShimEpoch @ 0x1400AD474 (IPsecGetSAForTLShimEpoch.c)
 *     WPP_SF_qdddd @ 0x140154280 (WPP_SF_qdddd.c)
 */

__int64 __fastcall IPsecCacheTLShimEpoch(
        __int64 a1,
        unsigned int a2,
        unsigned __int16 a3,
        int a4,
        unsigned __int16 a5,
        int a6)
{
  int v7; // ebp
  _QWORD *v10; // rax
  __int64 v11; // rdx
  __int64 SAForTLShimEpoch; // rdi
  __int64 v14; // rdx
  __int64 v15; // r8
  _DWORD v16[10]; // [rsp+40h] [rbp-28h] BYREF

  v7 = a3;
  v10 = (_QWORD *)WfpNblInfoGet(a1);
  if ( !v10 )
    return 0LL;
  if ( v10 == MmBadPointer )
    return 0LL;
  v11 = v10[3];
  if ( !v11 )
    return 0LL;
  SAForTLShimEpoch = IPsecGetSAForTLShimEpoch(a1, v11, a2);
  if ( !SAForTLShimEpoch )
    return 0LL;
  LOWORD(v16[0]) = 0;
  BYTE2(v16[0]) = 0;
  WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), (struct _LOCK_STATE_EX *)v16);
  *(_WORD *)(SAForTLShimEpoch + 1000) = a5;
  *(_WORD *)(SAForTLShimEpoch + 992) = v7;
  *(_DWORD *)(SAForTLShimEpoch + 996) = a4;
  *(_DWORD *)(SAForTLShimEpoch + 1004) = a6;
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)(SAForTLShimEpoch + 984), (struct _LOCK_STATE_EX *)v16);
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_qdddd(*((_QWORD *)WPP_GLOBAL_Control + 3), v14, v15, SAForTLShimEpoch, v7, a4, a5, a6, v16[0]);
  }
  return 1LL;
}
