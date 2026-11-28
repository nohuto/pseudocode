/*
 * XREFs of IPSecAhProcessDataInbound @ 0x14026D1A0
 * Callers:
 *     IpSecAhProcessAuthenticationData @ 0x14026D99C (IpSecAhProcessAuthenticationData.c)
 *     IpSecAhProcessData @ 0x14026DA28 (IpSecAhProcessData.c)
 * Callees:
 *     IPSecFireDiagEvent @ 0x1400280C8 (IPSecFireDiagEvent.c)
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x14008EF08 (WfpErrorToNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecGetCurrentSecurityInfo @ 0x140111660 (IPSecGetCurrentSecurityInfo.c)
 *     IPSecProcessAuth @ 0x14027F9E4 (IPSecProcessAuth.c)
 *     IPSecDoCommonPerCryptoInboundCallProcessing @ 0x14028188C (IPSecDoCommonPerCryptoInboundCallProcessing.c)
 */

__int64 __fastcall IPSecAhProcessDataInbound(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 SecurityContext; // rdi
  __int64 v7; // rbx
  int v8; // eax
  __int64 v9; // rdx

  SecurityContext = IpSecGetSecurityContext(a1);
  v7 = IPSecProcessAuth(SecurityContext + 256, a2, a3, *(_DWORD *)SecurityContext & 0x200);
  if ( v7 )
  {
    IPSecGetCurrentSecurityInfo(*(_QWORD *)(SecurityContext + 8), *(_DWORD *)(SecurityContext + 24));
    v8 = WfpErrorToNtStatus(v7);
    IPSecFireDiagEvent((_BYTE *)(SecurityContext + 336), 0LL, 0LL, 1u, *(_DWORD *)(v9 + 4), v8, a1);
    WfpReportErrorIPSec(v7, (int)"IPSecAhProcessDataInbound", 760);
  }
  else
  {
    IPSecDoCommonPerCryptoInboundCallProcessing(a3, SecurityContext);
  }
  return v7;
}
