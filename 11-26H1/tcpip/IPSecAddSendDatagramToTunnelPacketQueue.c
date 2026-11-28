/*
 * XREFs of IPSecAddSendDatagramToTunnelPacketQueue @ 0x14019DD90
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x14026E6DC (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x14019B970 (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecGetIPProtoFromOutboundSessionSecurityContext @ 0x140268870 (IPSecGetIPProtoFromOutboundSessionSecurityContext.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x140278CCC (IPSecGetSessionInformationFromSa.c)
 *     IPSecGetSaFromOutboundContext @ 0x140281D1C (IPSecGetSaFromOutboundContext.c)
 */

__int64 __fastcall IPSecAddSendDatagramToTunnelPacketQueue(_QWORD *a1)
{
  __int64 v1; // rdi
  int v3; // ebx
  __int64 SecurityContext; // rbp
  __int64 SaFromOutboundContext; // rsi
  int IPProtoFromOutboundSessionSecurityContext; // eax
  __int64 i; // rcx
  int v8; // edx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rbx
  __int64 inserted; // rax
  int v13; // r8d
  __int64 v14; // rdx
  unsigned int v15; // eax
  __int64 v16; // rcx
  __int64 v17; // rbx
  KIRQL CurrentIrql; // al
  __int64 v19; // rbx
  int v21; // [rsp+20h] [rbp-58h]
  __int128 v22; // [rsp+30h] [rbp-48h] BYREF
  char v23; // [rsp+40h] [rbp-38h] BYREF
  __int128 v24; // [rsp+50h] [rbp-28h]
  unsigned int v25; // [rsp+80h] [rbp+8h] BYREF

  v1 = a1[20];
  v25 = 0;
  v3 = 0;
  v24 = 0LL;
  v22 = 0LL;
  SecurityContext = IpSecGetSecurityContext(v1);
  SaFromOutboundContext = IPSecGetSaFromOutboundContext(SecurityContext);
  IPProtoFromOutboundSessionSecurityContext = IPSecGetIPProtoFromOutboundSessionSecurityContext();
  IPSecGetSessionInformationFromSa(
    IPProtoFromOutboundSessionSecurityContext,
    SaFromOutboundContext,
    (unsigned int)&v23,
    (unsigned int)&v25,
    (__int64)&v22);
  for ( i = 0LL; (unsigned int)i < v25; i = (unsigned int)(i + 1) )
    v3 += *((_DWORD *)&v22 + 2 * i + 1);
  v8 = 34;
  LOBYTE(v21) = 1;
  if ( *(_DWORD *)(SaFromOutboundContext + 120) != 4 )
    v8 = 54;
  v9 = NetioAllocateAndReferenceVacantNetBufferList(v1, (unsigned int)(v3 + v8), (unsigned int)v24, 0LL, v21, 0);
  v11 = v9;
  if ( v9 )
  {
    NetioCopyNetBufferListInformation(v9, v1);
    v13 = *(_DWORD *)(v11 + 136);
    *(_QWORD *)(v11 + 208) = 0LL;
    LOBYTE(v14) = 1;
    v15 = v13 | *(_DWORD *)(v1 + 136) & 0xFFF00003 | 0x20000000;
    if ( (v13 & 0x20000000) == 0 )
      v15 = v13 & 0xDFFFFFFF | *(_DWORD *)(v1 + 136) & 0xDFF00003;
    *(_DWORD *)(v11 + 136) = v15;
    NetioDereferenceNetBufferList(v1, v14);
    a1[20] = v11;
    IPSecRefSa(v16, SaFromOutboundContext);
    v17 = *(_QWORD *)(SecurityContext + 624);
    CurrentIrql = KeGetCurrentIrql();
    inserted = IPSecInsertPacketToPacketBatchQueue(
                 SaFromOutboundContext,
                 a1,
                 (__int64)&IPsecTunnelSendPacketQueueWorker,
                 (__int64)&IPsecTunnelSendPacketQueueInlineWorker,
                 CurrentIrql >= 2u,
                 v17 != 0);
  }
  else
  {
    inserted = WfpReportSysErrorAsNtStatus(v10, (int)"IPSecAddSendDatagramToTunnelPacketQueue", -1073741670);
  }
  v19 = inserted;
  if ( inserted )
    WfpReportErrorIPSec(inserted, (int)"IPSecAddSendDatagramToTunnelPacketQueue", 1977);
  return v19;
}
