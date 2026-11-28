/*
 * XREFs of IPSecInboundVerifyPacketOnDetunneling @ 0x1400D7254
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1400D6F80 (IpSecTlPacketsInProcessing.c)
 *     IPsecReceiveSecureNbl @ 0x14019AA60 (IPsecReceiveSecureNbl.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x14027C468 (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecInboundVerifyPacketOnDetunnelingV6 @ 0x140269560 (IPSecInboundVerifyPacketOnDetunnelingV6.c)
 *     IPSecIsSaRasOrGwSvc @ 0x14026A6D4 (IPSecIsSaRasOrGwSvc.c)
 *     IPSecIsSaVirtualIfTunneled @ 0x14027C8A4 (IPSecIsSaVirtualIfTunneled.c)
 *     IPSecInboundVerifyPacketOnDetunnelingV4 @ 0x1402810E0 (IPSecInboundVerifyPacketOnDetunnelingV4.c)
 *     IPSecGetIPVersionFromSadbSa @ 0x140282048 (IPSecGetIPVersionFromSadbSa.c)
 */

__int64 __fastcall IPSecInboundVerifyPacketOnDetunneling(
        unsigned int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned int a6,
        __int64 a7)
{
  int IPVersionFromSadbSa; // eax
  __int64 v9; // rcx
  int v10; // r8d
  int v11; // edx
  __int64 v12; // r10
  __int64 v13; // r11
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  int v18; // r8d
  int v19; // edx
  void *v20; // r10
  void *v21; // r11

  IPVersionFromSadbSa = IPSecGetIPVersionFromSadbSa(a7, a2, a1);
  if ( v10 != IPVersionFromSadbSa )
  {
LABEL_12:
    v18 = -1070202877;
LABEL_13:
    v15 = WfpReportSysErrorAsNtStatus(v9, (int)"IPSecInboundVerifyPacketOnDetunneling", v18);
LABEL_10:
    if ( !v15 )
      return v15;
    goto LABEL_22;
  }
  if ( a5 != 4 && a5 != 41 )
    goto LABEL_24;
  if ( v10 == 4 )
  {
    if ( (unsigned int)IPSecIsSaVirtualIfTunneled(v9) || v11 == 4 || v11 == 41 )
    {
      v14 = IPSecInboundVerifyPacketOnDetunnelingV4(v13, v12, a6, a7);
      goto LABEL_6;
    }
LABEL_24:
    v18 = -1070202875;
    goto LABEL_13;
  }
  if ( !(unsigned int)IPSecIsSaRasOrGwSvc() && v19 != 41 )
    goto LABEL_24;
  v14 = IPSecInboundVerifyPacketOnDetunnelingV6(v21, v20);
LABEL_6:
  v15 = v14;
  if ( !v14 )
  {
    v16 = *(_QWORD *)(a7 + 1104);
    if ( !v16 )
      return v15;
    if ( !a3 || v16 == a3 )
      goto LABEL_10;
    goto LABEL_12;
  }
LABEL_22:
  _InterlockedIncrement((_DWORD *)&xmmword_140232890 + 3);
  if ( v15 )
    WfpReportErrorIPSec(v15, "IPSecInboundVerifyPacketOnDetunneling", 6582LL);
  return v15;
}
