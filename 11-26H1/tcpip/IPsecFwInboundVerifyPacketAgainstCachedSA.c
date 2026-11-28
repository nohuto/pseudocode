/*
 * XREFs of IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x140199C90
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14010CB40 (IpSecFwPacketsProcessing.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WPP_SF_d @ 0x1401563CC (WPP_SF_d.c)
 *     IPsecFwInboundVerifyPacketAgainstSATS @ 0x140199DE8 (IPsecFwInboundVerifyPacketAgainstSATS.c)
 *     IPsecCacheSA @ 0x14019D828 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x14019DA14 (IPsecGetCachedSA.c)
 *     IPSecDeRefSa @ 0x140276B90 (IPSecDeRefSa.c)
 *     IPSecIsInboundContextTunnel @ 0x1402816CC (IPSecIsInboundContextTunnel.c)
 *     IPSecIsInboundContextTrafficSelectorEnabled @ 0x140282968 (IPSecIsInboundContextTrafficSelectorEnabled.c)
 */

__int64 __fastcall IPsecFwInboundVerifyPacketAgainstCachedSA(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rbx
  __int64 v7; // rsi
  __int64 v8; // rcx
  __int64 v9; // rdi
  PDEVICE_OBJECT v10; // rcx
  PDEVICE_OBJECT v12; // rcx
  __int64 CachedSA; // [rsp+70h] [rbp+18h] BYREF

  v6 = 0LL;
  CachedSA = IPsecGetCachedSA(a3);
  v7 = CachedSA;
  v9 = *(_QWORD *)(((unsigned int)IPSecIsInboundContextTunnel(a2) != 0 ? 0x228 : 0) + a2 + 8);
  if ( !v7 || v7 != v9 )
  {
    if ( (unsigned int)IPSecIsInboundContextTrafficSelectorEnabled(v8) )
    {
      v6 = IPsecFwInboundVerifyPacketAgainstSATS(a1, a2, v9);
      if ( v6 )
        goto LABEL_10;
    }
    else if ( v7 )
    {
      v12 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids,
          *(_DWORD *)(v9 + 216));
      }
      v6 = WfpReportSysErrorAsNtStatus((__int64)v12, (int)"IPsecFwInboundVerifyPacketAgainstCachedSA", -1070202877);
      goto LABEL_11;
    }
    *(_DWORD *)(v9 + 508) |= 0x40u;
    IPsecCacheSA(a3);
LABEL_10:
    if ( !v7 )
      goto LABEL_12;
    goto LABEL_11;
  }
  v10 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
  {
    WPP_SF_d(
      *((_QWORD *)WPP_GLOBAL_Control + 3),
      0xFu,
      (__int64)&WPP_9236948f54173a96a69be54bea052750_Traceguids,
      *(_DWORD *)(v9 + 216));
  }
LABEL_11:
  IPSecDeRefSa(v10, &CachedSA);
LABEL_12:
  if ( v6 )
    WfpReportErrorIPSec(v6, (int)"IPsecFwInboundVerifyPacketAgainstCachedSA", 2361);
  return v6;
}
