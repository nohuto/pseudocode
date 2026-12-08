/*
 * XREFs of IpSecEspDecryptInbound
 * Callers:
 *     <none>
 * Callees:
 *     IPSecAcquireLockSa
 *     IPSecDoCommonPerCryptoInboundCallProcessing
 *     IPSecFireDiagEvent
 *     IPSecGetDstIPsecIPAddrFromFilter
 *     IpSecGetSecurityContext
 *     IPSecGetSpiFromSecurityOperationInfo
 *     IPSecGetSrcIPsecIPAddrFromFilter
 *     IPsecHandleAuthFailureInbound
 *     IPSecIsInboundContextCryptoBypass
 *     IPSecOnRecvDecrypt
 *     IPSecProcessConf
 *     IPSecReleaseLockSa
 *     IpsecReportPacketDropToPktMon
 *     IPSecTracePacketProcessingFailure
 */

__int64 __fastcall IpSecEspDecryptInbound(__int64 a1, UCHAR *a2, UCHAR *a3, ULONG a4, ULONG a5)
{
  __int64 result; // rax
  __int64 SecurityContext; // rax
  __int64 v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // r14
  __int64 v14; // r13
  int IsInboundContextCryptoBypass; // eax
  __int64 v16; // rax
  unsigned int v17; // r14d
  unsigned int SpiFromSecurityOperationInfo; // eax
  __int64 v19; // rcx
  __int64 v20; // rax
  unsigned int *v21; // rcx
  __int128 v22; // [rsp+60h] [rbp-88h] BYREF
  int v23; // [rsp+70h] [rbp-78h]
  __int128 v24; // [rsp+78h] [rbp-70h] BYREF
  int v25; // [rsp+88h] [rbp-60h]
  _KLOCK_QUEUE_HANDLE v26; // [rsp+90h] [rbp-58h] BYREF
  __int64 v27; // [rsp+F8h] [rbp+10h]
  int v28; // [rsp+108h] [rbp+20h] BYREF

  result = 0LL;
  LOBYTE(v28) = 0;
  memset(&v26, 0, sizeof(v26));
  if ( a4 )
  {
    SecurityContext = IpSecGetSecurityContext(a1);
    v11 = SecurityContext;
    v12 = *(_QWORD *)(SecurityContext + 8);
    v13 = *(_QWORD *)(SecurityContext + 248);
    if ( *(_DWORD *)(v12 + 1052)
      && !IPSecOnRecvDecrypt(*(_QWORD *)(SecurityContext + 8), HIDWORD(KeGetPcr()[1].LockArray), &v28)
      && (_BYTE)v28 )
    {
      IPSecAcquireLockSa(v12, &v26);
      *(_BYTE *)(v12 + 1056) = 1;
      IPSecReleaseLockSa(v19, &v26);
    }
    v14 = *(unsigned int *)(v11 + 24);
    v27 = *(_QWORD *)(v12 + 192);
    IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass((_DWORD *)v11);
    v16 = IPSecProcessConf(v13, a2, 0, a4, a3, (PUCHAR)(v11 + 304), v11 + 32, IsInboundContextCryptoBypass);
    v17 = v16;
    if ( v16
      && ((_InterlockedIncrement((volatile signed __int32 *)&xmmword_140232860),
           _InterlockedIncrement((_DWORD *)&xmmword_140232880 + 1),
           (_DWORD)v16 != -1073700862)
       || (_InterlockedIncrement((_DWORD *)&xmmword_140232860 + 1),
           _InterlockedIncrement((_DWORD *)&xmmword_140232880 + 2),
           v20 = IPsecHandleAuthFailureInbound(v11),
           v17 = v20,
           v20)) )
    {
      IPSecTracePacketProcessingFailure("IpSecEspDecryptInbound", a1, v12, v27 + 16 * v14);
      if ( byte_140231540 && (dword_1402329D8 & 2) != 0 )
      {
        v25 = 0;
        v23 = 0;
        v24 = 0LL;
        v22 = 0LL;
        IPSecGetSrcIPsecIPAddrFromFilter((unsigned int *)(v11 + 336), &v24);
        IPSecGetDstIPsecIPAddrFromFilter(v21, &v22);
        IpsecReportPacketDropToPktMon(
          (NET_BUFFER_LIST *)a1,
          v17,
          50,
          a5,
          1,
          (__int64)&v24,
          (__int64)&v22,
          0,
          0,
          0,
          -536838140);
      }
      SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo(v27 + 16 * v14);
      IPSecFireDiagEvent((int *)(v11 + 336), 0LL, 0LL, 1, SpiFromSecurityOperationInfo, v17, a1);
      if ( dword_140231504 )
      {
        __debugbreak();
      }
      return v17;
    }
    else
    {
      IPSecDoCommonPerCryptoInboundCallProcessing(a4, v11);
      return 0LL;
    }
  }
  return result;
}
