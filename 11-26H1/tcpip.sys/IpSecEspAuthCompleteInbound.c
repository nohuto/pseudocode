/*
 * XREFs of IpSecEspAuthCompleteInbound
 * Callers:
 *     IppReceiveEspNbl
 * Callees:
 *     __security_check_cookie
 *     IPSecCompleteAuth
 *     IPSecFireDiagEvent
 *     IPSecGetDstIPsecIPAddrFromFilter
 *     IPSecGetEspAuthAndConfInfo
 *     IPSecGetOperation
 *     IpSecGetSecurityContext
 *     IPSecGetSpiFromSecurityOperationInfo
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IPSecGetTruncatedHashLenFromAuthInfo
 *     IPsecHandleAuthFailureInbound
 *     IPSecInitConf
 *     IPSecIsInboundContextCryptoBypass
 *     IpsecReportPacketDropToPktMon
 *     IPSecSignalTransformCompleteInbound
 *     IPSecTracePacketProcessingFailure
 *     memmove
 */

__int64 __fastcall IpSecEspAuthCompleteInbound(__int64 a1, const void *a2)
{
  __int64 SecurityContext; // rbx
  __int64 v5; // r13
  unsigned int *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // r8
  SIZE_T TruncatedHashLenFromAuthInfo; // rbp
  int IsInboundContextCryptoBypass; // edi
  __int64 v11; // r9
  __int64 v12; // rax
  unsigned int v13; // r15d
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // r10
  __int64 v19; // rax
  unsigned int SpiFromSecurityOperationInfo; // eax
  __int64 v21; // rax
  unsigned int *v22; // rcx
  __int64 v23; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v24; // [rsp+68h] [rbp-C0h] BYREF
  int v25; // [rsp+78h] [rbp-B0h]
  __int128 v26; // [rsp+80h] [rbp-A8h] BYREF
  int v27; // [rsp+90h] [rbp-98h]
  __int64 v28; // [rsp+98h] [rbp-90h] BYREF
  UCHAR Source1[64]; // [rsp+A0h] [rbp-88h] BYREF

  LODWORD(v23) = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 8);
  v6 = (unsigned int *)(*(_QWORD *)(v5 + 192) + 16LL * *(unsigned int *)(SecurityContext + 24));
  TruncatedHashLenFromAuthInfo = (unsigned int)IPSecGetTruncatedHashLenFromAuthInfo(
                                                 *(_QWORD *)(SecurityContext + 280),
                                                 v7,
                                                 v8,
                                                 *(_QWORD *)(SecurityContext + 280));
  IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass((_DWORD *)SecurityContext);
  v12 = IPSecCompleteAuth(v11, SecurityContext + 256, Source1, v11, IsInboundContextCryptoBypass, &v23);
  v13 = v12;
  if ( v12 )
  {
    goto LABEL_10;
  }
  _InterlockedAdd64((_QWORD *)&xmmword_1402328B0 + 1, *(unsigned int *)(SecurityContext + 296));
  if ( (_DWORD)v23 )
  {
    memmove((void *)(SecurityContext + 400), a2, (unsigned int)TruncatedHashLenFromAuthInfo);
  }
  else if ( !IsInboundContextCryptoBypass
         && TruncatedHashLenFromAuthInfo != RtlCompareMemory(Source1, a2, TruncatedHashLenFromAuthInfo) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_140232860 + 1);
    _InterlockedIncrement((_DWORD *)&xmmword_140232880 + 2);
    v19 = IPsecHandleAuthFailureInbound(SecurityContext);
    v13 = v19;
    if ( v19 )
    {
      goto LABEL_10;
    }
  }
  *(_DWORD *)(SecurityContext + 292) = 1;
  if ( (unsigned int)IPSecGetOperation(v6) == 4 )
  {
    v23 = 0LL;
    IPSecGetEspAuthAndConfInfo(v14, &v28, &v23);
    *(_QWORD *)(SecurityContext + 248) = v23;
    LODWORD(v23) = _byteswap_ulong(IPSecGetSpiFromSecurityOperationInfo(v15));
    HIDWORD(v23) = _byteswap_ulong(*(_DWORD *)(SecurityContext + 288));
    v16 = IPSecIsInboundContextCryptoBypass((_DWORD *)SecurityContext);
    IPSecInitConf(
      v17,
      &v23,
      (const void *)(SecurityContext + 304),
      TruncatedHashLenFromAuthInfo,
      SecurityContext + 400,
      SecurityContext + 32,
      v16);
    return 0LL;
  }
  v21 = IPSecSignalTransformCompleteInbound(a1);
  v13 = v21;
  if ( !v21 )
  {
    return 0LL;
  }
LABEL_10:
  IPSecTracePacketProcessingFailure("IpSecEspAuthCompleteInbound", a1, v5, (__int64)v6);
  if ( byte_140231540 && (dword_1402329D8 & 2) != 0 )
  {
    v27 = 0;
    v25 = 0;
    v26 = 0LL;
    v24 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 336), &v26);
    IPSecGetDstIPsecIPAddrFromFilter(v22, &v24);
    IpsecReportPacketDropToPktMon(a1, v13, 50LL, 0, 1, &v26, &v24, 0, 0, 0, -536838141);
  }
  SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo((__int64)v6);
  IPSecFireDiagEvent((int *)(SecurityContext + 336), 0LL, 0LL, 1, SpiFromSecurityOperationInfo, v13, a1);
  if ( dword_140231504 )
  {
    __debugbreak();
  }
  return v13;
}
