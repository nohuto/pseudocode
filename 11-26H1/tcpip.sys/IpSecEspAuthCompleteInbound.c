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
  SIZE_T TruncatedHashLenFromAuthInfo; // rbp
  int IsInboundContextCryptoBypass; // edi
  __int64 v9; // r9
  __int64 v10; // rax
  unsigned int v11; // r15d
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // r10
  __int64 v17; // rax
  unsigned int SpiFromSecurityOperationInfo; // eax
  __int64 v19; // rax
  unsigned int *v20; // rcx
  __int64 v21; // [rsp+60h] [rbp-C8h] BYREF
  __int128 v22; // [rsp+68h] [rbp-C0h] BYREF
  int v23; // [rsp+78h] [rbp-B0h]
  __int128 v24; // [rsp+80h] [rbp-A8h] BYREF
  int v25; // [rsp+90h] [rbp-98h]
  __int64 v26; // [rsp+98h] [rbp-90h] BYREF
  UCHAR Source1[64]; // [rsp+A0h] [rbp-88h] BYREF

  LODWORD(v21) = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  v5 = *(_QWORD *)(SecurityContext + 8);
  v6 = (unsigned int *)(*(_QWORD *)(v5 + 192) + 16LL * *(unsigned int *)(SecurityContext + 24));
  TruncatedHashLenFromAuthInfo = (unsigned int)IPSecGetTruncatedHashLenFromAuthInfo(*(_QWORD *)(SecurityContext + 280));
  IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass((_DWORD *)SecurityContext);
  v10 = IPSecCompleteAuth(v9, SecurityContext + 256, Source1, v9, IsInboundContextCryptoBypass, &v21);
  v11 = v10;
  if ( v10 )
  {
    goto LABEL_10;
  }
  _InterlockedAdd64((_QWORD *)&xmmword_1402328B0 + 1, *(unsigned int *)(SecurityContext + 296));
  if ( (_DWORD)v21 )
  {
    memmove((void *)(SecurityContext + 400), a2, (unsigned int)TruncatedHashLenFromAuthInfo);
  }
  else if ( !IsInboundContextCryptoBypass
         && TruncatedHashLenFromAuthInfo != RtlCompareMemory(Source1, a2, TruncatedHashLenFromAuthInfo) )
  {
    _InterlockedIncrement((_DWORD *)&xmmword_140232860 + 1);
    _InterlockedIncrement((_DWORD *)&xmmword_140232880 + 2);
    v17 = IPsecHandleAuthFailureInbound(SecurityContext);
    v11 = v17;
    if ( v17 )
    {
      goto LABEL_10;
    }
  }
  *(_DWORD *)(SecurityContext + 292) = 1;
  if ( (unsigned int)IPSecGetOperation(v6) == 4 )
  {
    v21 = 0LL;
    IPSecGetEspAuthAndConfInfo(v12, &v26, &v21);
    *(_QWORD *)(SecurityContext + 248) = v21;
    LODWORD(v21) = _byteswap_ulong(IPSecGetSpiFromSecurityOperationInfo(v13));
    HIDWORD(v21) = _byteswap_ulong(*(_DWORD *)(SecurityContext + 288));
    v14 = IPSecIsInboundContextCryptoBypass((_DWORD *)SecurityContext);
    IPSecInitConf(
      v15,
      &v21,
      (const void *)(SecurityContext + 304),
      TruncatedHashLenFromAuthInfo,
      SecurityContext + 400,
      SecurityContext + 32,
      v14);
    return 0LL;
  }
  v19 = IPSecSignalTransformCompleteInbound(a1);
  v11 = v19;
  if ( !v19 )
  {
    return 0LL;
  }
LABEL_10:
  IPSecTracePacketProcessingFailure("IpSecEspAuthCompleteInbound", a1, v5, (__int64)v6);
  if ( byte_140231540 && (dword_1402329D8 & 2) != 0 )
  {
    v25 = 0;
    v23 = 0;
    v24 = 0LL;
    v22 = 0LL;
    IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(SecurityContext + 336), &v24);
    IPSecGetDstIPsecIPAddrFromFilter(v20, &v22);
    IpsecReportPacketDropToPktMon(
      (NET_BUFFER_LIST *)a1,
      v11,
      50,
      0,
      1,
      (__int64)&v24,
      (__int64)&v22,
      0,
      0,
      0,
      -536838141);
  }
  SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo((__int64)v6);
  IPSecFireDiagEvent((int *)(SecurityContext + 336), 0LL, 0LL, 1, SpiFromSecurityOperationInfo, v11, a1);
  if ( dword_140231504 )
  {
    __debugbreak();
  }
  return v11;
}
