/*
 * XREFs of IPsecAddRecvPacketToBatchingQueue
 * Callers:
 *     IppInspectLocalPacketsIn
 * Callees:
 *     Feature_4124297528__private_IsEnabledDeviceUsageNoInline
 *     Feature_62623033__private_IsEnabledDeviceUsageNoInline
 *     IPSecAcquireReadLockHashTable
 *     IPSecCleanupBatchedRecvDatagramContext
 *     IPSecCreateInboundPacketContext
 *     IPSecDeRefSa
 *     IPSecDestroyInboundPacketContext
 *     IPsecGetSpiFromIPsecHeader
 *     IPSecInsertPacketToPacketBatchQueue
 *     IPSecIsSaTunnelMode
 *     IPSecLookupInboundSaBySPI
 *     IPSecRefSa
 *     IPSecReleaseWriteLockHashTable
 *     IPSecSetInboundContextRecvPacketBatched
 *     IpSecSetSecurityContext
 *     IPsecSkipUdpHeaderForUdpEspNbl
 *     NetioRetreatNetBuffer
 *     WfpAllocFromNPagedLookasideList
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecAddRecvPacketToBatchingQueue(const NET_BUFFER_LIST *a1, int a2, ULONG a3, int a4, int a5)
{
  NET_BUFFER_LIST *v6; // r13
  _DWORD *v7; // rdi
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
  int IsSaTunnelMode; // eax
  __int64 InboundPacketContext; // rax
  __int64 v26; // rdx
  int v27; // eax
  __int64 v28; // rax
  __int64 v29; // rcx
  int v30; // eax
  bool v31; // r15
  KIRQL CurrentIrql; // al
  int v33; // eax
  __int64 v34; // rcx
  __int64 v36; // [rsp+20h] [rbp-40h]
  __int64 v37; // [rsp+28h] [rbp-38h]
  _LOCK_STATE_EX v38; // [rsp+30h] [rbp-30h] BYREF
  ULONG v39; // [rsp+34h] [rbp-2Ch] BYREF
  int v40; // [rsp+38h] [rbp-28h] BYREF
  int v41; // [rsp+3Ch] [rbp-24h] BYREF
  volatile signed __int32 *v42; // [rsp+40h] [rbp-20h] BYREF
  _OWORD *v43; // [rsp+48h] [rbp-18h] BYREF
  _QWORD *v44; // [rsp+50h] [rbp-10h] BYREF
  _NET_BUFFER *FirstNetBuffer; // [rsp+58h] [rbp-8h]
  ULONG v47; // [rsp+B0h] [rbp+50h]
  bool v48; // [rsp+B8h] [rbp+58h]

  v47 = a3;
  v40 = a4;
  v39 = a3;
  v41 = 0;
  v44 = 0LL;
  *(_WORD *)&v38.OldIrql = 0;
  v6 = 0LL;
  v38.Flags = 0;
  v7 = 0LL;
  v42 = 0LL;
  v8 = 0LL;
  v43 = 0LL;
  v9 = 0;
  v10 = 0;
  v48 = 0;
  if ( a4 == 17 )
  {
    FirstNetBuffer = 0LL;
    SpiFromIPsecHeader = IPsecSkipUdpHeaderForUdpEspNbl((__int64)a1, a2, &v40, &v39);
    if ( SpiFromIPsecHeader )
    {
      v47 = v39;
      goto LABEL_9;
    }
    a4 = v40;
    v9 = v40 == 50;
    v47 = v39;
  }
  FirstNetBuffer = a1->FirstNetBuffer;
  SpiFromIPsecHeader = IPsecGetSpiFromIPsecHeader(FirstNetBuffer, a4, &v41);
  if ( SpiFromIPsecHeader )
  {
    goto LABEL_9;
  }
  IPSecAcquireReadLockHashTable(&v38);
  SpiFromIPsecHeader = IPSecLookupInboundSaBySPI(v41, (__int64 *)&v42);
  if ( SpiFromIPsecHeader )
  {
    IPSecReleaseWriteLockHashTable(&v38);
    goto LABEL_10;
  }
  if ( (Feature_62623033__private_featureState & 0x10) != 0 )
  {
    IsEnabledDeviceUsageNoInline = Feature_62623033__private_featureState & 1;
  }
  else
  {
    IsEnabledDeviceUsageNoInline = Feature_62623033__private_IsEnabledDeviceUsageNoInline();
  }
  if ( IsEnabledDeviceUsageNoInline )
  {
    IPSecRefSa(v13, v42);
    if ( (Feature_4124297528__private_featureState & 0x10) != 0
       ? Feature_4124297528__private_featureState & 1
       : Feature_4124297528__private_IsEnabledDeviceUsageNoInline() )
    {
      v10 = 1;
    }
  }
  IPSecReleaseWriteLockHashTable(&v38);
  if ( (Feature_62623033__private_featureState & 0x10) != 0 )
  {
    v18 = Feature_62623033__private_featureState & 1;
  }
  else
  {
    v18 = Feature_62623033__private_IsEnabledDeviceUsageNoInline();
  }
  if ( !v18 )
  {
    IPSecRefSa(v17, v42);
    if ( (Feature_4124297528__private_featureState & 0x10) != 0
       ? Feature_4124297528__private_featureState & 1
       : Feature_4124297528__private_IsEnabledDeviceUsageNoInline() )
    {
      v10 = 1;
    }
  }
  v9 = 0;
  v20 = NetioRetreatNetBuffer(FirstNetBuffer, v47, 0);
  if ( v20 )
  {
    v22 = v20;
    v23 = "NetioRetreatNetBuffer";
LABEL_34:
    SpiFromIPsecHeader = WfpReportSysErrorAsNtStatus(v21, v23, v22);
    goto LABEL_9;
  }
  LOBYTE(v37) = 0;
  LOBYTE(v36) = 1;
  v6 = (NET_BUFFER_LIST *)NetioAllocateAndReferenceVacantNetBufferList((__int64)a1, 0LL, 0LL, 0LL, v36, v37);
  if ( !v6 )
  {
    v22 = -1073741670;
    v23 = "NetioAllocateAndReferenceVacantNetBufferList";
    goto LABEL_34;
  }
  v6->NetBufferListInfo[8] = (PVOID)LODWORD(a1->NetBufferListInfo[8]);
  v6->NetBufferListInfo[0] = 0LL;
  IsSaTunnelMode = IPSecIsSaTunnelMode((__int64)v42);
  InboundPacketContext = IPSecCreateInboundPacketContext(IsSaTunnelMode, (void **)&v44);
  v7 = v44;
  SpiFromIPsecHeader = InboundPacketContext;
  if ( !InboundPacketContext )
  {
    v26 = (__int64)v44;
    v44[1] = v42;
    SpiFromIPsecHeader = IpSecSetSecurityContext(v6, v26);
    if ( !SpiFromIPsecHeader )
    {
      IPSecSetInboundContextRecvPacketBatched(v7);
      if ( (Feature_4124297528__private_featureState & 0x10) != 0 )
      {
        v27 = Feature_4124297528__private_featureState & 1;
      }
      else
      {
        v27 = Feature_4124297528__private_IsEnabledDeviceUsageNoInline();
      }
      if ( v27 )
      {
        v7 = 0LL;
        v10 = 0;
      }
      v28 = WfpAllocFromNPagedLookasideList(&Lookaside, &v43);
      v8 = v43;
      SpiFromIPsecHeader = v28;
      if ( !v28 )
      {
        *v43 = 0LL;
        *((_QWORD *)v8 + 2) = 0LL;
        *((_DWORD *)v8 + 4) = a2;
        *((_DWORD *)v8 + 5) = a5;
        *((_QWORD *)v8 + 1) = v6;
        v6 = 0LL;
        IPSecRefSa(v29, v42);
        if ( (Feature_4124297528__private_featureState & 0x10) != 0 )
        {
          v30 = Feature_4124297528__private_featureState & 1;
        }
        else
        {
          v30 = Feature_4124297528__private_IsEnabledDeviceUsageNoInline();
        }
        v31 = v30 != 0;
        v48 = v30 != 0;
        CurrentIrql = KeGetCurrentIrql();
        SpiFromIPsecHeader = IPSecInsertPacketToPacketBatchQueue(
                               (__int64)v42,
                               v8,
                               (__int64)IPsecRecvPacketQueueWorker,
                               (__int64)IPsecRecvPacketQueueInlineWorker,
                               CurrentIrql >= 2u,
                               0);
        if ( SpiFromIPsecHeader )
        {
          v48 = v31;
        }
        else
        {
          v8 = 0LL;
          v7 = 0LL;
          v42 = 0LL;
        }
      }
    }
  }
LABEL_9:
  if ( !SpiFromIPsecHeader )
  {
    return SpiFromIPsecHeader;
  }
LABEL_10:
  if ( v9 && FirstNetBuffer )
  {
    NetioRetreatNetBuffer(FirstNetBuffer, v47, 0);
  }
  if ( v7 )
  {
    IPSecDestroyInboundPacketContext(v7);
    if ( (Feature_4124297528__private_featureState & 0x10) != 0
       ? Feature_4124297528__private_featureState & 1
       : Feature_4124297528__private_IsEnabledDeviceUsageNoInline() )
    {
      v42 = 0LL;
    }
  }
  if ( !v42 )
  {
    goto LABEL_67;
  }
  if ( (Feature_4124297528__private_featureState & 0x10) != 0 )
  {
    v33 = Feature_4124297528__private_featureState & 1;
  }
  else
  {
    v33 = Feature_4124297528__private_IsEnabledDeviceUsageNoInline();
  }
  if ( v33 )
  {
    if ( v10 )
    {
      IPSecDeRefSa(4LL, &v42);
    }
    if ( !v48 )
    {
      goto LABEL_66;
    }
    v34 = 24LL;
  }
  else
  {
    v34 = 4LL;
  }
  IPSecDeRefSa(v34, &v42);
LABEL_66:
  v42 = 0LL;
LABEL_67:
  if ( v8 )
  {
    IPSecCleanupBatchedRecvDatagramContext(v8, v11);
  }
  if ( v6 )
  {
    LOBYTE(v11) = 1;
    NetioDereferenceNetBufferList((__int64)v6, v11);
  }
  WfpReportErrorIPSec(SpiFromIPsecHeader, "IPsecAddRecvPacketToBatchingQueue", 8306LL);
  return SpiFromIPsecHeader;
}
