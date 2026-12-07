/*
 * XREFs of IPsecPopulateAleDiscardState
 * Callers:
 *     IpSecProcessInboundSecureDiscardedPacket
 *     ProcessInboundTransportLayerClassify
 *     WfpInTransportShimV4Discard
 *     WfpInTransportShimV6Discard
 * Callees:
 *     IpSecAleCheckAndTakeOwnerShipExtensibleContext
 *     IPsecDestroyAleDiscardState
 *     IPSecGetSaFromInboundContext
 *     IpSecGetSecurityContext
 *     IPSecIsSaRequireEncryption
 *     IPSecIsSaUDPESP
 *     WfpAleCopyPeerTargetName
 *     WfpAleCopyPeerTokenInfoToTupleIPsecState
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecPopulateAleDiscardState(__int64 a1, __int64 a2)
{
  __int64 SecurityContext; // rax
  __int64 SaFromInboundContext; // rax
  __int64 v6; // rcx
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // rdx
  const void **v10; // rdx

  *(_DWORD *)a2 = 1;
  SecurityContext = IpSecGetSecurityContext(a1);
  SaFromInboundContext = IPSecGetSaFromInboundContext(SecurityContext);
  v7 = SaFromInboundContext;
  if ( !SaFromInboundContext )
  {
    v8 = WfpReportSysErrorAsNtStatus(v6, "IPsecPopulateAleDiscardState", -1073741823);
LABEL_12:
    if ( !v8 )
    {
      return v8;
    }
    goto LABEL_13;
  }
  v8 = 0LL;
  if ( (*(_DWORD *)(SaFromInboundContext + 504) & 0x40000000) != 0 && *(_DWORD *)(v6 + 464) )
  {
    *(_DWORD *)a2 = ((unsigned int)IPSecIsSaUDPESP(SaFromInboundContext) != 0) + 2;
  }
  v9 = *(_QWORD *)(v7 + 240);
  if ( !v9 || (v8 = WfpAleCopyPeerTokenInfoToTupleIPsecState(*(_DWORD *)(v7 + 232), v9, a2)) == 0 )
  {
    v10 = *(const void ***)(v7 + 224);
    if ( !v10
      || (v8 = WfpAleCopyPeerTargetName(
                 (__int64 (__fastcall *)(__int64, __int64, __int64))WfpAlepPeerInformationAllocate,
                 v10,
                 v10 + 2,
                 0,
                 0,
                 (PVOID **)(a2 + 136))) == 0 )
    {
      IpSecAleCheckAndTakeOwnerShipExtensibleContext(a1, (__int64 *)(a2 + 16));
      if ( !(unsigned int)IPSecIsSaRequireEncryption(v7) )
      {
        return v8;
      }
      *(_DWORD *)(a2 + 48) |= 0x4000000u;
      goto LABEL_12;
    }
  }
LABEL_13:
  IPsecDestroyAleDiscardState((_QWORD *)a2);
  if ( v8 )
  {
    WfpReportErrorIPSec(v8, "IPsecPopulateAleDiscardState", 3799LL);
  }
  return v8;
}
