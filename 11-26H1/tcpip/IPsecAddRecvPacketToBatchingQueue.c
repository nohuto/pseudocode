/*
 * XREFs of IPsecAddRecvPacketToBatchingQueue @ 0x140077D3C
 * Callers:
 *     IppInspectLocalPacketsIn @ 0x1400779B0 (IppInspectLocalPacketsIn.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     NetioRetreatNetBuffer @ 0x1400276B0 (NetioRetreatNetBuffer.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IpSecSetSecurityContext @ 0x140101540 (IpSecSetSecurityContext.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1401138BC (WfpAllocFromNPagedLookasideList.c)
 *     IPsecSkipUdpHeaderForUdpEspNbl @ 0x140151FC8 (IPsecSkipUdpHeaderForUdpEspNbl.c)
 *     Feature_4124297528__private_IsEnabledDeviceUsageNoInline @ 0x1401993AC (Feature_4124297528__private_IsEnabledDeviceUsageNoInline.c)
 *     Feature_62623033__private_IsEnabledDeviceUsageNoInline @ 0x14019945C (Feature_62623033__private_IsEnabledDeviceUsageNoInline.c)
 *     IPSecCleanupBatchedRecvDatagramContext @ 0x1401994B4 (IPSecCleanupBatchedRecvDatagramContext.c)
 *     IPsecGetSpiFromIPsecHeader @ 0x14019A08C (IPsecGetSpiFromIPsecHeader.c)
 *     IPSecInsertPacketToPacketBatchQueue @ 0x14019B970 (IPSecInsertPacketToPacketBatchQueue.c)
 *     IPSecSetInboundContextRecvPacketBatched @ 0x14026F00C (IPSecSetInboundContextRecvPacketBatched.c)
 *     IPSecDestroyInboundPacketContext @ 0x1402769B4 (IPSecDestroyInboundPacketContext.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecLookupInboundSaBySPI @ 0x140277B68 (IPSecLookupInboundSaBySPI.c)
 *     IPSecRefSa @ 0x140278CB4 (IPSecRefSa.c)
 *     IPSecCreateInboundPacketContext @ 0x14027FA60 (IPSecCreateInboundPacketContext.c)
 *     IPSecIsSaTunnelMode @ 0x1402816B8 (IPSecIsSaTunnelMode.c)
 *     IPSecReleaseWriteLockHashTable @ 0x140281B1C (IPSecReleaseWriteLockHashTable.c)
 *     IPSecAcquireReadLockHashTable @ 0x140281CEC (IPSecAcquireReadLockHashTable.c)
 */

__int64 __fastcall IPsecAddRecvPacketToBatchingQueue(__int64 a1, __int64 a2, ULONG a3, unsigned int a4, int a5)
{
  __int64 v6; // r13
  void *v7; // rdi
  _OWORD *v8; // rsi
  bool v9; // r14
  char v10; // r12
  __int64 v11; // rdx
  __int64 SpiFromIPsecHeader; // rbx
  __int64 v13; // rcx
  int IsEnabledDeviceUsageNoInline; // eax
  __int64 v17; // rcx
  int v18; // eax
  NDIS_STATUS v20; // eax
  __int64 v21; // rcx
  int v22; // r8d
  const char *v23; // rdx
  unsigned int IsSaTunnelMode; // eax
  __int64 v25; // rax
  _QWORD *v26; // rdx
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // eax
  bool v31; // r15
  KIRQL CurrentIrql; // al
  int v33; // eax
  __int64 v34; // rcx
  __int16 v36; // [rsp+30h] [rbp-30h] BYREF
  char v37; // [rsp+32h] [rbp-2Eh]
  ULONG v38; // [rsp+34h] [rbp-2Ch] BYREF
  unsigned int v39; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v40; // [rsp+3Ch] [rbp-24h] BYREF
  __int64 v41; // [rsp+40h] [rbp-20h] BYREF
  _OWORD *v42; // [rsp+48h] [rbp-18h] BYREF
  _QWORD *v43; // [rsp+50h] [rbp-10h] BYREF
  struct _NET_BUFFER *v44; // [rsp+58h] [rbp-8h]
  int v45; // [rsp+A8h] [rbp+48h]
  ULONG v46; // [rsp+B0h] [rbp+50h]
  bool v47; // [rsp+B8h] [rbp+58h]

  v46 = a3;
  v45 = a2;
  v39 = a4;
  v38 = a3;
  v40 = 0;
  v43 = 0LL;
  v36 = 0;
  v6 = 0LL;
  v37 = 0;
  v7 = 0LL;
  v41 = 0LL;
  v8 = 0LL;
  v42 = 0LL;
  v9 = 0;
  v10 = 0;
  v47 = 0;
  if ( a4 == 17 )
  {
    v44 = 0LL;
    SpiFromIPsecHeader = IPsecSkipUdpHeaderForUdpEspNbl(a1, a2, &v39, &v38);
    if ( SpiFromIPsecHeader )
    {
      v46 = v38;
      goto LABEL_9;
    }
    a4 = v39;
    v9 = v39 == 50;
    v46 = v38;
  }
  v44 = *(struct _NET_BUFFER **)(a1 + 8);
  SpiFromIPsecHeader = IPsecGetSpiFromIPsecHeader(v44, a4, &v40);
  if ( SpiFromIPsecHeader )
    goto LABEL_9;
  IPSecAcquireReadLockHashTable(&v36);
  SpiFromIPsecHeader = IPSecLookupInboundSaBySPI(v40, &v41);
  if ( SpiFromIPsecHeader )
  {
    IPSecReleaseWriteLockHashTable(&v36);
    goto LABEL_10;
  }
  if ( (Feature_62623033__private_featureState & 0x10) != 0 )
    IsEnabledDeviceUsageNoInline = Feature_62623033__private_featureState & 1;
  else
    IsEnabledDeviceUsageNoInline = Feature_62623033__private_IsEnabledDeviceUsageNoInline();
  if ( IsEnabledDeviceUsageNoInline )
  {
    IPSecRefSa(v13, v41);
    if ( (Feature_4124297528__private_featureState & 0x10) != 0
       ? Feature_4124297528__private_featureState & 1
       : Feature_4124297528__private_IsEnabledDeviceUsageNoInline() )
    {
      v10 = 1;
    }
  }
  IPSecReleaseWriteLockHashTable(&v36);
  if ( (Feature_62623033__private_featureState & 0x10) != 0 )
    v18 = Feature_62623033__private_featureState & 1;
  else
    v18 = Feature_62623033__private_IsEnabledDeviceUsageNoInline();
  if ( !v18 )
  {
    IPSecRefSa(v17, v41);
    if ( (Feature_4124297528__private_featureState & 0x10) != 0
       ? Feature_4124297528__private_featureState & 1
       : Feature_4124297528__private_IsEnabledDeviceUsageNoInline() )
    {
      v10 = 1;
    }
  }
  v9 = 0;
  v20 = NetioRetreatNetBuffer(v44, v46, 0);
  if ( v20 )
  {
    v22 = v20;
    v23 = "NetioRetreatNetBuffer";
LABEL_34:
    SpiFromIPsecHeader = WfpReportSysErrorAsNtStatus(v21, (int)v23, v22);
    goto LABEL_9;
  }
  v6 = NetioAllocateAndReferenceVacantNetBufferList(a1, 0LL, 0LL, 0LL, 1, 0);
  if ( !v6 )
  {
    v22 = -1073741670;
    v23 = "NetioAllocateAndReferenceVacantNetBufferList";
    goto LABEL_34;
  }
  *(_QWORD *)(v6 + 208) = *(unsigned int *)(a1 + 208);
  *(_QWORD *)(v6 + 144) = 0LL;
  IsSaTunnelMode = IPSecIsSaTunnelMode(v41);
  v25 = IPSecCreateInboundPacketContext(IsSaTunnelMode, &v43);
  v7 = v43;
  SpiFromIPsecHeader = v25;
  if ( !v25 )
  {
    v26 = v43;
    v43[1] = v41;
    SpiFromIPsecHeader = IpSecSetSecurityContext(v6, v26);
    if ( !SpiFromIPsecHeader )
    {
      IPSecSetInboundContextRecvPacketBatched(v7);
      if ( (Feature_4124297528__private_featureState & 0x10) != 0 )
        v27 = Feature_4124297528__private_featureState & 1;
      else
        v27 = Feature_4124297528__private_IsEnabledDeviceUsageNoInline();
      if ( v27 )
      {
        v7 = 0LL;
        v10 = 0;
      }
      v28 = WfpAllocFromNPagedLookasideList(&Lookaside, &v42);
      v8 = v42;
      SpiFromIPsecHeader = v28;
      if ( !v28 )
      {
        *v42 = 0LL;
        *((_QWORD *)v8 + 2) = 0LL;
        *((_DWORD *)v8 + 4) = v45;
        *((_DWORD *)v8 + 5) = a5;
        *((_QWORD *)v8 + 1) = v6;
        v6 = 0LL;
        IPSecRefSa(v29, v41);
        if ( (Feature_4124297528__private_featureState & 0x10) != 0 )
          v30 = Feature_4124297528__private_featureState & 1;
        else
          v30 = Feature_4124297528__private_IsEnabledDeviceUsageNoInline();
        v31 = v30 != 0;
        v47 = v30 != 0;
        CurrentIrql = KeGetCurrentIrql();
        SpiFromIPsecHeader = IPSecInsertPacketToPacketBatchQueue(
                               v41,
                               (_DWORD)v8,
                               (unsigned int)&IPsecRecvPacketQueueWorker,
                               (unsigned int)&IPsecRecvPacketQueueInlineWorker,
                               CurrentIrql >= 2u,
                               0);
        if ( SpiFromIPsecHeader )
        {
          v47 = v31;
        }
        else
        {
          v8 = 0LL;
          v7 = 0LL;
          v41 = 0LL;
        }
      }
    }
  }
LABEL_9:
  if ( !SpiFromIPsecHeader )
    return SpiFromIPsecHeader;
LABEL_10:
  if ( v9 && v44 )
    NetioRetreatNetBuffer(v44, v46, 0);
  if ( v7 )
  {
    IPSecDestroyInboundPacketContext(v7);
    if ( (Feature_4124297528__private_featureState & 0x10) != 0
       ? Feature_4124297528__private_featureState & 1
       : Feature_4124297528__private_IsEnabledDeviceUsageNoInline() )
    {
      v41 = 0LL;
    }
  }
  if ( !v41 )
    goto LABEL_67;
  if ( (Feature_4124297528__private_featureState & 0x10) != 0 )
    v33 = Feature_4124297528__private_featureState & 1;
  else
    v33 = Feature_4124297528__private_IsEnabledDeviceUsageNoInline();
  if ( v33 )
  {
    if ( v10 )
      IPSecDeRefSa(4LL, &v41);
    if ( !v47 )
      goto LABEL_66;
    v34 = 24LL;
  }
  else
  {
    v34 = 4LL;
  }
  IPSecDeRefSa(v34, &v41);
LABEL_66:
  v41 = 0LL;
LABEL_67:
  if ( v8 )
    IPSecCleanupBatchedRecvDatagramContext(v8);
  if ( v6 )
  {
    LOBYTE(v11) = 1;
    NetioDereferenceNetBufferList(v6, v11);
  }
  WfpReportErrorIPSec(SpiFromIPsecHeader, "IPsecAddRecvPacketToBatchingQueue", 8306LL);
  return SpiFromIPsecHeader;
}
