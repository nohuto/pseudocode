/*
 * XREFs of IPsecAddRecvPacketToTunnelPacketQueue
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram
 * Callees:
 *     IPSecCleanupRecvTunnelDatagramContext
 *     IPSecDeRefSa
 *     IPSecInsertPacketToPacketBatchQueue
 *     IPSecRefSa
 *     WfpAllocFromNPagedLookasideList
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecAddRecvPacketToTunnelPacketQueue(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4,
        int a5)
{
  _OWORD *v5; // rdi
  __int64 v9; // rcx
  __int64 v10; // rsi
  __int64 v11; // rdx
  __int64 inserted; // rbx
  int v13; // ebp
  __int64 v14; // rax
  __int64 v15; // rcx
  int v16; // eax
  KIRQL CurrentIrql; // al
  __int64 v19; // [rsp+20h] [rbp-58h]
  __int64 v20; // [rsp+28h] [rbp-50h]
  _OWORD *v21; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int32 *v22; // [rsp+88h] [rbp+10h] BYREF

  v22 = a2;
  v5 = 0LL;
  LOBYTE(v20) = 0;
  LOBYTE(v19) = 1;
  v21 = 0LL;
  v10 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, v19, v20);
  if ( v10 )
  {
    *(_QWORD *)(v10 + 208) = *(unsigned int *)(a1 + 208);
    v13 = 0;
    *(_QWORD *)(v10 + 144) = 0LL;
    v14 = WfpAllocFromNPagedLookasideList(&stru_140230C40, &v21);
    v5 = v21;
    inserted = v14;
    if ( !v14 )
    {
      v16 = a5;
      *v21 = 0LL;
      v5[1] = 0LL;
      *((_DWORD *)v5 + 4) = a3;
      *((_DWORD *)v5 + 5) = a4;
      *((_DWORD *)v5 + 6) = v16;
      *((_QWORD *)v5 + 1) = v10;
      IPSecRefSa(v15, v22);
      CurrentIrql = KeGetCurrentIrql();
      inserted = IPSecInsertPacketToPacketBatchQueue(
                   (__int64)v22,
                   v5,
                   (__int64)&IPsecTunnelRecvPacketQueueWorker,
                   (__int64)&IPsecTunnelRecvPacketQueueInlineWorker,
                   CurrentIrql >= 2u,
                   0);
      if ( !inserted )
      {
        return inserted;
      }
      v13 = 1;
      v10 = 0LL;
    }
  }
  else
  {
    inserted = WfpReportSysErrorAsNtStatus(v9, "NetioAllocateAndReferenceVacantNetBufferList", -1073741670);
    if ( !inserted )
    {
      return inserted;
    }
    v13 = 0;
  }
  if ( v22 && v13 )
  {
    IPSecDeRefSa(4LL, &v22);
    v22 = 0LL;
  }
  if ( v5 )
  {
    IPSecCleanupRecvTunnelDatagramContext(v5, v11);
  }
  if ( v10 )
  {
    LOBYTE(v11) = 1;
    NetioDereferenceNetBufferList(v10, v11);
  }
  if ( inserted )
  {
    WfpReportErrorIPSec(inserted, "IPsecAddRecvPacketToTunnelPacketQueue", 2237LL);
  }
  return inserted;
}
