/*
 * XREFs of IPSecSignalTransformCompleteInbound @ 0x140277020
 * Callers:
 *     IpSecEspAuthCompleteInbound @ 0x1400270F0 (IpSecEspAuthCompleteInbound.c)
 *     IpSecAhCompleteInbound @ 0x14026D4E4 (IpSecAhCompleteInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x140276DC0 (IpSecEspDecryptCompleteInbound.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x14007C020 (IpSecGetSecurityContext.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecSignalPacketCompleteInbound @ 0x140277094 (IPSecSignalPacketCompleteInbound.c)
 */

__int64 __fastcall IPSecSignalTransformCompleteInbound(__int64 a1)
{
  _DWORD *SecurityContext; // rax
  unsigned int v3; // edx
  int v4; // ecx
  __int64 v5; // rax
  __int64 v6; // rbx

  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a1);
  v3 = SecurityContext[74];
  SecurityContext[73] = 1;
  if ( v3 > SecurityContext[75] )
    SecurityContext[75] = v3;
  v4 = SecurityContext[6];
  if ( v4 )
  {
    v6 = 0LL;
    SecurityContext[6] = v4 - 1;
  }
  else
  {
    v5 = IPSecSignalPacketCompleteInbound(a1);
    v6 = v5;
    if ( v5 )
      WfpReportErrorIPSec(v5, (int)"IPSecSignalTransformCompleteInbound", 3527);
  }
  return v6;
}
