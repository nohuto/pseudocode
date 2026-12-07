/*
 * XREFs of IPSecAhProcessDataInbound
 * Callers:
 *     IpSecAhProcessAuthenticationData
 *     IpSecAhProcessData
 * Callees:
 *     IPSecDoCommonPerCryptoInboundCallProcessing
 *     IPSecFireDiagEvent
 *     IPSecGetCurrentSecurityInfo
 *     IpSecGetSecurityContext
 *     IPSecProcessAuth
 *     WfpErrorToNtStatus
 *     WfpReportErrorIPSec
 */

__int64 __fastcall IPSecAhProcessDataInbound(__int64 a1, UCHAR *a2, ULONG a3)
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
    IPSecFireDiagEvent((int *)(SecurityContext + 336), 0LL, 0LL, 1, *(_DWORD *)(v9 + 4), v8, a1);
    WfpReportErrorIPSec(v7, "IPSecAhProcessDataInbound", 760LL);
  }
  else
  {
    IPSecDoCommonPerCryptoInboundCallProcessing(a3, SecurityContext);
  }
  return v7;
}
