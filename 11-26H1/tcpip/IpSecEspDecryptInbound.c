/*
 * XREFs of IpSecEspDecryptInbound @ 0x14010D730
 * Callers:
 *     <none>
 * Callees:
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     IPSecGetSrcIPsecIPAddrFromFilter @ 0x1401567C4 (IPSecGetSrcIPsecIPAddrFromFilter.c)
 *     IPSecGetDstIPsecIPAddrFromFilter @ 0x1401995F4 (IPSecGetDstIPsecIPAddrFromFilter.c)
 *     IpsecReportPacketDropToPktMon @ 0x14019F1C8 (IpsecReportPacketDropToPktMon.c)
 *     IPSecOnRecvDecrypt @ 0x1401A00FC (IPSecOnRecvDecrypt.c)
 *     IPSecTracePacketProcessingFailure @ 0x140268768 (IPSecTracePacketProcessingFailure.c)
 *     IPSecProcessConf @ 0x14027E250 (IPSecProcessConf.c)
 *     IPSecReleaseLockSa @ 0x140280194 (IPSecReleaseLockSa.c)
 *     IPSecAcquireLockSa @ 0x140280D10 (IPSecAcquireLockSa.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1402816A8 (IPSecIsInboundContextCryptoBypass.c)
 *     IPSecDoCommonPerCryptoInboundCallProcessing @ 0x14028188C (IPSecDoCommonPerCryptoInboundCallProcessing.c)
 *     IPSecGetSpiFromSecurityOperationInfo @ 0x14028207C (IPSecGetSpiFromSecurityOperationInfo.c)
 *     IPsecHandleAuthFailureInbound @ 0x140282F1C (IPsecHandleAuthFailureInbound.c)
 */

__int64 __fastcall IpSecEspDecryptInbound(__int64 a1, __int64 a2, __int64 a3, unsigned int a4, int a5)
{
  __int64 result; // rax
  __int64 SecurityContext; // rax
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // r14
  __int64 v15; // r13
  int IsInboundContextCryptoBypass; // eax
  __int64 v17; // rax
  unsigned int SpiFromSecurityOperationInfo; // eax
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int128 v21; // [rsp+60h] [rbp-88h] BYREF
  int v22; // [rsp+70h] [rbp-78h]
  __int128 v23; // [rsp+78h] [rbp-70h] BYREF
  int v24; // [rsp+88h] [rbp-60h]
  __int128 v25; // [rsp+90h] [rbp-58h] BYREF
  __int64 v26; // [rsp+A0h] [rbp-48h]
  __int64 v27; // [rsp+F8h] [rbp+10h]
  int v28; // [rsp+108h] [rbp+20h] BYREF

  result = 0LL;
  LOBYTE(v28) = 0;
  v26 = 0LL;
  v25 = 0LL;
  if ( a4 )
  {
    SecurityContext = IpSecGetSecurityContext(a1);
    v12 = SecurityContext;
    v13 = *(_QWORD *)(SecurityContext + 8);
    v14 = *(_QWORD *)(SecurityContext + 248);
    if ( *(_DWORD *)(v13 + 1052) )
    {
      LODWORD(v11) = HIDWORD(KeGetPcr()[1].LockArray);
      if ( !IPSecOnRecvDecrypt(*(_QWORD *)(SecurityContext + 8), v11, &v28) )
      {
        if ( (_BYTE)v28 )
        {
          IPSecAcquireLockSa(v13, &v25);
          *(_BYTE *)(v13 + 1056) = 1;
          IPSecReleaseLockSa(v19, &v25);
        }
      }
    }
    v15 = *(unsigned int *)(v12 + 24);
    v27 = *(_QWORD *)(v13 + 192);
    IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass(v12);
    v17 = IPSecProcessConf(v14, a2, 0LL, a4, a3, v12 + 304, v12 + 32, IsInboundContextCryptoBypass);
    LODWORD(v14) = v17;
    if ( v17
      && ((_InterlockedIncrement((volatile signed __int32 *)&xmmword_140232860),
           _InterlockedIncrement((_DWORD *)&xmmword_140232880 + 1),
           (_DWORD)v17 != -1073700862)
       || (_InterlockedIncrement((_DWORD *)&xmmword_140232860 + 1),
           _InterlockedIncrement((_DWORD *)&xmmword_140232880 + 2),
           (v14 = IPsecHandleAuthFailureInbound(v12)) != 0)) )
    {
      IPSecTracePacketProcessingFailure("IpSecEspDecryptInbound", a1, v13, v27 + 16 * v15);
      if ( byte_140231540 && (dword_1402329D8 & 2) != 0 )
      {
        v24 = 0;
        v22 = 0;
        v23 = 0LL;
        v21 = 0LL;
        IPSecGetSrcIPsecIPAddrFromFilter(v12 + 336, &v23);
        IPSecGetDstIPsecIPAddrFromFilter(v20, &v21);
        IpsecReportPacketDropToPktMon(a1, v14, 50, a5, 1, (__int64)&v23, (__int64)&v21, 0, 0, 0, -536838140);
      }
      SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo(v27 + 16 * v15);
      IPSecFireDiagEvent((_BYTE *)(v12 + 336), 0LL, 0LL, 1u, SpiFromSecurityOperationInfo, v14, a1);
      if ( dword_140231504 )
        __debugbreak();
      return (unsigned int)v14;
    }
    else
    {
      IPSecDoCommonPerCryptoInboundCallProcessing(a4, v12);
      return 0LL;
    }
  }
  return result;
}
