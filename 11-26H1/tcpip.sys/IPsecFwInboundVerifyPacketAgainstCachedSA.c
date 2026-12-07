/*
 * XREFs of IPsecFwInboundVerifyPacketAgainstCachedSA
 * Callers:
 *     IpSecFwPacketsProcessing
 * Callees:
 *     IPsecCacheSA
 *     IPSecDeRefSa
 *     IPsecFwInboundVerifyPacketAgainstSATS
 *     IPsecGetCachedSA
 *     IPSecIsInboundContextTrafficSelectorEnabled
 *     IPSecIsInboundContextTunnel
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_d
 */

__int64 __fastcall IPsecFwInboundVerifyPacketAgainstCachedSA(NET_BUFFER_LIST *a1, _DWORD *a2, __int64 a3)
{
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rsi
  _DWORD *v8; // rcx
  __int64 v9; // rdi
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  WPP_TRACE_CONTROL_BLOCK *v12; // rcx
  volatile signed __int32 *CachedSA; // [rsp+70h] [rbp+18h] BYREF

  v6 = 0LL;
  CachedSA = IPsecGetCachedSA(a3, (int)a2);
  v7 = CachedSA;
  v9 = *(_QWORD *)((char *)a2 + ((unsigned int)IPSecIsInboundContextTunnel(a2) != 0 ? 0x228 : 0) + 8);
  if ( !v7 || v7 != (volatile signed __int32 *)v9 )
  {
    if ( (unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v8) )
    {
      v6 = IPsecFwInboundVerifyPacketAgainstSATS(a1, (__int64)a2, v9);
      if ( v6 )
      {
        goto LABEL_10;
      }
    }
    else if ( v7 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        && WPP_GLOBAL_Control->Level >= 2u
        && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
      {
        WPP_SF_d(
          WPP_GLOBAL_Control->Logger,
          0x10u,
          (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids,
          *(_DWORD *)(v9 + 216));
      }
      v6 = WfpReportSysErrorAsNtStatus((__int64)v12, "IPsecFwInboundVerifyPacketAgainstCachedSA", -1070202877);
      goto LABEL_11;
    }
    *(_DWORD *)(v9 + 508) |= 0x40u;
    IPsecCacheSA(a3, (volatile signed __int32 *)v9);
LABEL_10:
    if ( !v7 )
    {
      goto LABEL_12;
    }
    goto LABEL_11;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && WPP_GLOBAL_Control->Level >= 4u
    && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
  {
    WPP_SF_d(
      WPP_GLOBAL_Control->Logger,
      0xFu,
      (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids,
      *(_DWORD *)(v9 + 216));
  }
LABEL_11:
  IPSecDeRefSa((__int64)v10, &CachedSA);
LABEL_12:
  if ( v6 )
  {
    WfpReportErrorIPSec(v6, "IPsecFwInboundVerifyPacketAgainstCachedSA", 2361LL);
  }
  return v6;
}
