/*
 * XREFs of IPSecInitializeCryptoService @ 0x140270B74
 * Callers:
 *     IPSecInitAllModules @ 0x140269774 (IPSecInitAllModules.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecInitalizeCNGAuthAlgorithms @ 0x1402708E4 (IPSecInitalizeCNGAuthAlgorithms.c)
 *     IPSecInitializeCNGCipherAlgorithms @ 0x140270A48 (IPSecInitializeCNGCipherAlgorithms.c)
 */

__int64 IPSecInitializeCryptoService()
{
  __int64 v0; // rbx
  NTSTATUS v1; // eax
  __int64 v2; // rcx
  __int64 v3; // rax

  v0 = IPSecInitializeCNGCipherAlgorithms();
  if ( v0 )
    goto LABEL_7;
  v0 = IPSecInitalizeCNGAuthAlgorithms();
  if ( v0 )
    goto LABEL_7;
  v1 = BCryptOpenAlgorithmProvider(&gIPsecRngAlgHandle, L"RNG", 0LL, 1u);
  if ( v1 )
  {
    v3 = WfpReportSysErrorAsNtStatus(v2, (int)"BCryptOpenAlgorithmProvider", v1);
    v0 = v3;
    if ( v3 )
      WfpReportErrorIPSec(v3, (int)"IPSecInitalizeCNGRngAlgorithm", 1266);
  }
  if ( v0 )
LABEL_7:
    WfpReportErrorIPSec(v0, (int)"IPSecInitializeCryptoService", 285);
  return v0;
}
