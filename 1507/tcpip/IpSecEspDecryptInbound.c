/*
 * XREFs of IpSecEspDecryptInbound @ 0x1C0173CC0
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0135844 (IpSecGetSecurityContext.c)
 *     IPSecFireDiagEvent @ 0x1C0173494 (IPSecFireDiagEvent.c)
 *     IPSecGetSpiFromSecurityOperationInfo @ 0x1C01F2088 (IPSecGetSpiFromSecurityOperationInfo.c)
 *     IPSecDoCommonPerCryptoInboundCallProcessing @ 0x1C01F53F8 (IPSecDoCommonPerCryptoInboundCallProcessing.c)
 *     IPSecTracePacketProcessingFailure @ 0x1C01F7200 (IPSecTracePacketProcessingFailure.c)
 *     IPsecHandleAuthFailureInbound @ 0x1C01F76FC (IPsecHandleAuthFailureInbound.c)
 *     IPSecIsInboundContextCryptoBypass @ 0x1C0203F44 (IPSecIsInboundContextCryptoBypass.c)
 *     IPSecProcessConf @ 0x1C02067E0 (IPSecProcessConf.c)
 */

__int64 __fastcall IpSecEspDecryptInbound(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  __int64 SecurityContext; // rdi
  __int64 v9; // r12
  __int64 v10; // r14
  int IsInboundContextCryptoBypass; // eax
  __int64 v12; // rcx
  __int64 v13; // rax
  __int64 v14; // rbx
  unsigned int SpiFromSecurityOperationInfo; // eax

  if ( !a4 )
    return 0LL;
  SecurityContext = IpSecGetSecurityContext(a1);
  v9 = *(_QWORD *)(SecurityContext + 8);
  v10 = *(_QWORD *)(v9 + 192) + 16LL * *(unsigned int *)(SecurityContext + 24);
  IsInboundContextCryptoBypass = IPSecIsInboundContextCryptoBypass(SecurityContext);
  v13 = IPSecProcessConf(*(_QWORD *)(v12 + 248), a2, 0LL, a4, a3, v12 + 304, v12 + 32, IsInboundContextCryptoBypass);
  v14 = v13;
  if ( !v13
    || ((_InterlockedAdd(&dword_1C01C2A80, 1u), _InterlockedAdd(&dword_1C01C2AA4, 1u), (_DWORD)v13 != -1073700862)
     || (_InterlockedAdd(&dword_1C01C2A84, 1u),
         _InterlockedAdd(&dword_1C01C2AA8, 1u),
         (v14 = IPsecHandleAuthFailureInbound(SecurityContext)) == 0))
    && !v14 )
  {
    IPSecDoCommonPerCryptoInboundCallProcessing(a4, SecurityContext);
    return 0LL;
  }
  IPSecTracePacketProcessingFailure("IpSecEspDecryptInbound", a1, v9, v10);
  SpiFromSecurityOperationInfo = IPSecGetSpiFromSecurityOperationInfo(v10);
  IPSecFireDiagEvent((_DWORD *)(SecurityContext + 336), 0LL, 0LL, 1u, SpiFromSecurityOperationInfo, v14, a1);
  if ( dword_1C01CA980 )
    __debugbreak();
  return (unsigned int)v14;
}
