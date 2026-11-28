/*
 * XREFs of IPsecPopulateAleDiscardState @ 0x140152FCC
 * Callers:
 *     WfpInTransportShimV6Discard @ 0x140007264 (WfpInTransportShimV6Discard.c)
 *     WfpInTransportShimV4Discard @ 0x14000A690 (WfpInTransportShimV4Discard.c)
 *     ProcessInboundTransportLayerClassify @ 0x14007B680 (ProcessInboundTransportLayerClassify.c)
 *     IpSecProcessInboundSecureDiscardedPacket @ 0x14019A490 (IpSecProcessInboundSecureDiscardedPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext @ 0x1400D7350 (IpSecAleCheckAndTakeOwnerShipExtensibleContext.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WfpAleCopyPeerTargetName @ 0x1400ED65C (WfpAleCopyPeerTargetName.c)
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState @ 0x14017C62C (WfpAleCopyPeerTokenInfoToTupleIPsecState.c)
 *     IPsecDestroyAleDiscardState @ 0x1401999DC (IPsecDestroyAleDiscardState.c)
 *     IPSecIsSaUDPESP @ 0x140277618 (IPSecIsSaUDPESP.c)
 *     IPSecGetSaFromInboundContext @ 0x140282054 (IPSecGetSaFromInboundContext.c)
 *     IPSecIsSaRequireEncryption @ 0x1402828F4 (IPSecIsSaRequireEncryption.c)
 */

__int64 __fastcall IPsecPopulateAleDiscardState(__int64 a1, __int64 *a2)
{
  __int64 SecurityContext; // rax
  __int64 SaFromInboundContext; // rax
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdx
  _DWORD *v10; // rdx

  *(_DWORD *)a2 = 1;
  SecurityContext = IpSecGetSecurityContext(a1);
  SaFromInboundContext = IPSecGetSaFromInboundContext(SecurityContext);
  v7 = SaFromInboundContext;
  if ( !SaFromInboundContext )
  {
    v8 = WfpReportSysErrorAsNtStatus(v6, (int)"IPsecPopulateAleDiscardState", -1073741823);
LABEL_12:
    if ( !v8 )
      return v8;
    goto LABEL_13;
  }
  v8 = 0LL;
  if ( (*(_DWORD *)(SaFromInboundContext + 504) & 0x40000000) != 0 && *(_DWORD *)(v6 + 464) )
    *(_DWORD *)a2 = ((unsigned int)IPSecIsSaUDPESP(SaFromInboundContext) != 0) + 2;
  v9 = *(_QWORD *)(v7 + 240);
  if ( !v9 || (v8 = WfpAleCopyPeerTokenInfoToTupleIPsecState(*(unsigned int *)(v7 + 232), v9, a2)) == 0 )
  {
    v10 = *(_DWORD **)(v7 + 224);
    if ( !v10
      || (v8 = WfpAleCopyPeerTargetName(
                 (__int64 (__fastcall *)(__int64, __int64, __int64))WfpAlepPeerInformationAllocate,
                 v10,
                 v10 + 4,
                 0,
                 0,
                 a2 + 17)) == 0 )
    {
      IpSecAleCheckAndTakeOwnerShipExtensibleContext(a1, a2 + 2);
      if ( !(unsigned int)IPSecIsSaRequireEncryption(v7) )
        return v8;
      *((_DWORD *)a2 + 12) |= 0x4000000u;
      goto LABEL_12;
    }
  }
LABEL_13:
  IPsecDestroyAleDiscardState(a2);
  if ( v8 )
    WfpReportErrorIPSec(v8, (int)"IPsecPopulateAleDiscardState", 3799);
  return v8;
}
