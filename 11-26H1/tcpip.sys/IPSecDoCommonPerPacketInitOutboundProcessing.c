/*
 * XREFs of IPSecDoCommonPerPacketInitOutboundProcessing
 * Callers:
 *     IPSecDoCommonPerTransformInitOutboundProcessing
 *     IpSecEspInitOutbound
 * Callees:
 *     __security_check_cookie
 *     AleIpsecIsTcpPeerLivenessProbeNeeded
 *     IppGetSegmentationOffloadPacketCount
 *     IPSecDoLifeTimeRelatedPacketProcessing
 *     IPSecRekeySa
 *     IPSecSetSaAcquireNLBOnConnectionFailure
 *     WfpGetNetBufferListCorrelationGuid
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_q
 */

__int64 __fastcall IPSecDoCommonPerPacketInitOutboundProcessing(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v6; // rcx
  __int64 v7; // rdi
  int v8; // r14d
  int v9; // eax
  unsigned int SegmentationOffloadPacketCount; // eax
  unsigned int v12; // edx
  unsigned int v13; // ecx
  signed __int32 v14; // eax
  __int64 v15; // rax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-30h] BYREF
  GUID v17; // [rsp+48h] [rbp-18h] BYREF

  v17 = 0LL;
  WfpGetNetBufferListCorrelationGuid(a1, &v17);
  if ( (unsigned int)IPSecDoLifeTimeRelatedPacketProcessing(a3, &v17, a2) )
  {
    if ( (*(_DWORD *)a2 & 0x1000) == 0 )
    {
      *(_DWORD *)(a2 + 376) = _byteswap_ulong(_InterlockedIncrement((volatile signed __int32 *)(a3 + 512)));
LABEL_4:
      v7 = 0LL;
      v8 = 0;
      if ( (*(_DWORD *)a2 & 0x100) != 0
        && AleIpsecIsTcpPeerLivenessProbeNeeded(*(_DWORD **)(a2 + 96), *(_DWORD *)(a3 + 504) & 0x10000) )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a3 + 496), &LockHandle);
        if ( (*(_DWORD *)(a3 + 504) & 0x8000000) == 0 )
        {
          v8 = 1;
          IPSecSetSaAcquireNLBOnConnectionFailure(a3);
        }
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      v9 = *(_DWORD *)(a3 + 508);
      if ( (v9 & 8) != 0 && (v9 & 0x40000000) == 0 )
      {
        memset(&LockHandle, 0, sizeof(LockHandle));
        KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a3 + 496), &LockHandle);
        *(_DWORD *)(a3 + 508) |= 0x40000000u;
        KeReleaseInStackQueuedSpinLock(&LockHandle);
      }
      if ( v8 )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && WPP_GLOBAL_Control->Level >= 4u
          && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
        {
          WPP_SF_q(WPP_GLOBAL_Control->Logger, 0x12u, (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids, a3);
        }
        IPSecRekeySa(a3, &v17);
      }
      return v7;
    }
    SegmentationOffloadPacketCount = IppGetSegmentationOffloadPacketCount(a1);
    v12 = SegmentationOffloadPacketCount + *(_DWORD *)(a3 + 512);
    v13 = 0;
    v14 = _InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 512), SegmentationOffloadPacketCount) + 1;
    if ( *(_DWORD *)(a3 + 512) >= v12 )
    {
      v13 = v14;
    }
    v6 = _byteswap_ulong(v13);
    *(_DWORD *)(a2 + 376) = v6;
    if ( (_DWORD)v6 )
    {
      goto LABEL_4;
    }
  }
  v15 = WfpReportSysErrorAsNtStatus(v6, "IPSecDoCommonPerPacketInitOutboundProcessing", -1070202878);
  v7 = v15;
  if ( v15 )
  {
    WfpReportErrorIPSec(v15, "IPSecDoCommonPerPacketInitOutboundProcessing", 4215LL);
  }
  return v7;
}
