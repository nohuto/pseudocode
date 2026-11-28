/*
 * XREFs of IPsecAddRecvPacketToTunnelPacketQueue @ 0x14019E520
 * Callers:
 *     IPSecNlReceiveDeTunneledDatagram @ 0x14026E57C (IPSecNlReceiveDeTunneledDatagram.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1401138BC (WfpAllocFromNPagedLookasideList.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x14019B970 (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecCleanupRecvTunnelDatagramContext @ 0x14019DF54 (IPSecCleanupRecvTunnelDatagramContext.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 */

__int64 __fastcall IPsecAddRecvPacketToTunnelPacketQueue(__int64 a1, __int64 a2, int a3, int a4, int a5)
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
  _OWORD *v19; // [rsp+30h] [rbp-48h] BYREF
  __int64 v20; // [rsp+88h] [rbp+10h] BYREF

  v20 = a2;
  v5 = 0LL;
  v19 = 0LL;
  v10 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
  if ( v10 )
  {
    *(_QWORD *)(v10 + 208) = *(unsigned int *)(a1 + 208);
    v13 = 0;
    *(_QWORD *)(v10 + 144) = 0LL;
    v14 = WfpAllocFromNPagedLookasideList(&stru_140230C40, &v19);
    v5 = v19;
    inserted = v14;
    if ( !v14 )
    {
      v16 = a5;
      *v19 = 0LL;
      v5[1] = 0LL;
      *((_DWORD *)v5 + 4) = a3;
      *((_DWORD *)v5 + 5) = a4;
      *((_DWORD *)v5 + 6) = v16;
      *((_QWORD *)v5 + 1) = v10;
      IPSecRefSa(v15, v20);
      CurrentIrql = KeGetCurrentIrql();
      inserted = IPSecInsertPacketToPacketBatchQueue(
                   v20,
                   v5,
                   (__int64)&IPsecTunnelRecvPacketQueueWorker,
                   (__int64)&IPsecTunnelRecvPacketQueueInlineWorker,
                   CurrentIrql >= 2u,
                   0);
      if ( !inserted )
        return inserted;
      v13 = 1;
      v10 = 0LL;
    }
  }
  else
  {
    inserted = WfpReportSysErrorAsNtStatus(v9, (int)"NetioAllocateAndReferenceVacantNetBufferList", -1073741670);
    if ( !inserted )
      return inserted;
    v13 = 0;
  }
  if ( v20 && v13 )
  {
    IPSecDeRefSa(4LL, &v20);
    v20 = 0LL;
  }
  if ( v5 )
    IPSecCleanupRecvTunnelDatagramContext(v5, v11);
  if ( v10 )
  {
    LOBYTE(v11) = 1;
    NetioDereferenceNetBufferList(v10, v11);
  }
  if ( inserted )
    WfpReportErrorIPSec(inserted, (int)"IPsecAddRecvPacketToTunnelPacketQueue", 2237);
  return inserted;
}
