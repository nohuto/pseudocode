/*
 * XREFs of IPSecAddSendDatagramToTunnelPacketQueue
 * Callers:
 *     IPSecNlSendTunnelDatagram
 * Callees:
 *     IPSecGetIPProtoFromOutboundSessionSecurityContext
 *     IPSecGetSaFromOutboundContext
 *     IpSecGetSecurityContext
 *     IPSecGetSessionInformationFromSa
 *     IPSecInsertPacketToPacketBatchQueue
 *     IPSecRefSa
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPSecAddSendDatagramToTunnelPacketQueue(_QWORD *a1)
{
  __int64 v1; // rdi
  int v3; // ebx
  __int64 SecurityContext; // rbp
  __int64 SaFromOutboundContext; // rsi
  __int64 v6; // rcx
  int IPProtoFromOutboundSessionSecurityContext; // eax
  __int64 i; // rcx
  int v9; // edx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 inserted; // rax
  int v14; // r8d
  __int64 v15; // rdx
  unsigned int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rbx
  KIRQL CurrentIrql; // al
  __int64 v20; // rbx
  __int64 v22; // [rsp+20h] [rbp-58h]
  __int64 v23; // [rsp+28h] [rbp-50h]
  __int128 v24; // [rsp+30h] [rbp-48h] BYREF
  char v25[16]; // [rsp+40h] [rbp-38h] BYREF
  __int128 v26; // [rsp+50h] [rbp-28h]
  unsigned int v27; // [rsp+80h] [rbp+8h] BYREF

  v1 = a1[20];
  v27 = 0;
  v3 = 0;
  v26 = 0LL;
  v24 = 0LL;
  SecurityContext = IpSecGetSecurityContext(v1);
  SaFromOutboundContext = IPSecGetSaFromOutboundContext(SecurityContext);
  IPProtoFromOutboundSessionSecurityContext = IPSecGetIPProtoFromOutboundSessionSecurityContext(v6);
  IPSecGetSessionInformationFromSa(
    IPProtoFromOutboundSessionSecurityContext,
    SaFromOutboundContext,
    (__int64)v25,
    &v27,
    (__int64)&v24);
  for ( i = 0LL; (unsigned int)i < v27; i = (unsigned int)(i + 1) )
  {
    v3 += *(_DWORD *)&v25[8 * i - 12];
  }
  v9 = 34;
  LOBYTE(v23) = 0;
  LOBYTE(v22) = 1;
  if ( *(_DWORD *)(SaFromOutboundContext + 120) != 4 )
  {
    v9 = 54;
  }
  v10 = NetioAllocateAndReferenceVacantNetBufferList(v1, (unsigned int)(v3 + v9), (unsigned int)v26, 0LL, v22, v23);
  v12 = v10;
  if ( v10 )
  {
    NetioCopyNetBufferListInformation(v10);
    v14 = *(_DWORD *)(v12 + 136);
    *(_QWORD *)(v12 + 208) = 0LL;
    LOBYTE(v15) = 1;
    v16 = v14 | *(_DWORD *)(v1 + 136) & 0xFFF00003 | 0x20000000;
    if ( (v14 & 0x20000000) == 0 )
    {
      v16 = v14 & 0xDFFFFFFF | *(_DWORD *)(v1 + 136) & 0xDFF00003;
    }
    *(_DWORD *)(v12 + 136) = v16;
    NetioDereferenceNetBufferList(v1, v15);
    a1[20] = v12;
    IPSecRefSa(v17, (volatile signed __int32 *)SaFromOutboundContext);
    v18 = *(_QWORD *)(SecurityContext + 624);
    CurrentIrql = KeGetCurrentIrql();
    inserted = IPSecInsertPacketToPacketBatchQueue(
                 SaFromOutboundContext,
                 a1,
                 (__int64)&IPsecTunnelSendPacketQueueWorker,
                 (__int64)&IPsecTunnelSendPacketQueueInlineWorker,
                 CurrentIrql >= 2u,
                 v18 != 0);
  }
  else
  {
    inserted = WfpReportSysErrorAsNtStatus(v11, "IPSecAddSendDatagramToTunnelPacketQueue", -1073741670);
  }
  v20 = inserted;
  if ( inserted )
  {
    WfpReportErrorIPSec(inserted, "IPSecAddSendDatagramToTunnelPacketQueue", 1977LL);
  }
  return v20;
}
