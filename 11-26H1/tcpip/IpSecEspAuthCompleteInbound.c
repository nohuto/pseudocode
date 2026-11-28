/*
 * XREFs of IpSecEspAuthCompleteInbound @ 0x1400270F0
 * Callers:
 *     IppReceiveEspNbl @ 0x1400265D0 (IppReceiveEspNbl.c)
 * Callees:
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1401567C4 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1401995F4 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IpsecReportPacketDropToPktMon @ 0x14019F1C8 (IpsecReportPacketDropToPktMon.c)
 *     __security_check_cookie @ 0x1401C5A80 (__security_check_cookie.c)
 *     memmove @ 0x1401C5DC0 (memmove.c)
 *     IPSecTracePacketProcessingFailure @ 0x140268768 (IPSecTracePacketProcessingFailure.c)
 *     IPSecCompleteAuth @ 0x14027671C (IPSecCompleteAuth.c)
 *     IPSecSignalTransformCompleteInbound @ 0x140277020 (IPSecSignalTransformCompleteInbound.c)
 *     IPSecInitConf @ 0x14027A410 (IPSecInitConf.c)
 *     IPSecGetTruncatedHashLenFromAuthInfo @ 0x1402801B4 (IPSecGetTruncatedHashLenFromAuthInfo.c)
 *     IPSecGetEspAuthAndConfInfo @ 0x140280B40 (IPSecGetEspAuthAndConfInfo.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1402816A8 (IPSecIsInboundContextCryptoBypass.c)
 *     IPSecGetSpiFromSecurityOperationInfo @ 0x14028207C (IPSecGetSpiFromSecurityOperationInfo.c)
 *     IPSecGetOperation @ 0x1402820C0 (IPSecGetOperation.c)
 *     IPsecHandleAuthFailureInbound @ 0x140282F1C (IPsecHandleAuthFailureInbound.c)
 */

__int64 __fastcall IpSecEspAuthCompleteInbound(__int64 a1, const void *a2)
{
  __int64 SecurityContext; // rbx
  __int64 v5; // r13
  __int64 v6; // rsi
  SIZE_T TruncatedHashLenFromAuthInfo; // rbp
  int IsInboundContextCryptoBypass; // edi
  __int64 v9; // r9
  __int64 v10; // r15
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // r10
  int SpiFromSecurityOperationInfo; // eax
  __int64 v17; // rcx
  __int64 v18; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v19; // [rsp+68h] [rbp-C0h] BYREF
  int v20; // [rsp+78h] [rbp-B0h]
  __int128 v21; // [rsp+80h] [rbp-A8h] BYREF
  int v22; // [rsp+90h] [rbp-98h]
  _BYTE v23[8]; // [rsp+98h] [rbp-90h] BYREF
  _BYTE Source1[64]; // [rsp+A0h] [rbp-88h] BYREF

  LODWORD(v18) = 0;
  SecurityContext = IpSecGetSecurityContext();
  v5 = *(_QWORD *)(SecurityContext + 8);
  v6 = *(_QWORD *)(v5 + 192) + 16LL * *(unsigned int *)(SecurityContext + 24);
  TruncatedHashLenFromAuthInfo = (unsigned int)IPSecGetTruncatedHashLenFromAuthInfo(*(_QWORD *)(SecurityContext + 280));
  IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass(SecurityContext);
  v10 = IPSecCompleteAuth(v9, SecurityContext + 256, Source1);
  if ( v10 )
    goto LABEL_9;
  _InterlockedAdd64((_QWORD *)&xmmword_1402328B0 + 1, *(unsigned int *)(SecurityContext + 296));
  if ( !IsInboundContextCryptoBypass
    && TruncatedHashLenFromAuthInfo != RtlCompareMemory(Source1, a2, TruncatedHashLenFromAuthInfo) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_140232860 + 1);
    _InterlockedIncrement((_DWORD *)&xmmword_140232880 + 2);
    v10 = IPsecHandleAuthFailureInbound(SecurityContext);
    if ( v10 )
      goto LABEL_9;
  }
  *(_DWORD *)(SecurityContext + 292) = 1;
  if ( (unsigned int)IPSecGetOperation(v6) == 4 )
  {
    v18 = 0LL;
    IPSecGetEspAuthAndConfInfo(v11, v23, &v18);
    *(_QWORD *)(SecurityContext + 248) = v18;
    LODWORD(v18) = _byteswap_ulong(IPSecGetSpiFromSecurityOperationInfo(v12));
    HIDWORD(v18) = _byteswap_ulong(*(_DWORD *)(SecurityContext + 288));
    v13 = IPSecIsInboundContextCryptoBypass(SecurityContext);
    IPSecInitConf(
      v14,
      &v18,
      SecurityContext + 304,
      (unsigned int)TruncatedHashLenFromAuthInfo,
      SecurityContext + 400,
      SecurityContext + 32,
      v13);
    return 0LL;
  }
  v10 = IPSecSignalTransformCompleteInbound(a1);
  if ( !v10 )
    return 0LL;
LABEL_9:
  IPSecTracePacketProcessingFailure("IpSecEspAuthCompleteInbound", a1, v5, v6);
  if ( byte_140231540 && (dword_1402329D8 & 2) != 0 )
  {
    v22 = 0;
    v20 = 0;
    v21 = 0LL;
    v19 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter(SecurityContext + 336, &v21);
    IPSecGetDstIPsecIPAddrFromFilter(v17, &v19);
    IpsecReportPacketDropToPktMon(a1, v10, 50, 0, 1, (__int64)&v21, (__int64)&v19, 0, 0, 0, -536838141);
  }
  SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo(v6);
  IPSecFireDiagEvent(SecurityContext + 336, 0, 0, 1, SpiFromSecurityOperationInfo, v10, a1);
  if ( dword_140231504 )
    __debugbreak();
  return (unsigned int)v10;
}
