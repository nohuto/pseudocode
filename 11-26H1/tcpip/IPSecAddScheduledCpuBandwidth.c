/*
 * XREFs of IPSecAddScheduledCpuBandwidth @ 0x14019FB10
 * Callers:
 *     IPSecComputeCpusForAllTunnels @ 0x14019FC04 (IPSecComputeCpusForAllTunnels.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     IPSecAddSingleProcScheduledBandwidth @ 0x14019FB9C (IPSecAddSingleProcScheduledBandwidth.c)
 */

__int64 __fastcall IPSecAddScheduledCpuBandwidth(unsigned int a1)
{
  __int64 v1; // rdi
  __int64 v2; // rbx

  v1 = 32LL * a1;
  v2 = IPSecAddSingleProcScheduledBandwidth(
         *(unsigned int *)&gIPsecCpuScheduler[v1 + 8],
         *(unsigned int *)&gIPsecCpuScheduler[v1 + 20]);
  if ( v2
    || (v2 = IPSecAddSingleProcScheduledBandwidth(
               *(unsigned int *)&gIPsecCpuScheduler[v1 + 12],
               *(unsigned int *)&gIPsecCpuScheduler[v1 + 20])) != 0
    || (v2 = IPSecAddSingleProcScheduledBandwidth(
               *(unsigned int *)&gIPsecCpuScheduler[v1 + 16],
               *(unsigned int *)&gIPsecCpuScheduler[v1 + 20])) != 0 )
  {
    WfpReportErrorIPSec(v2, (int)"IPSecAddScheduledCpuBandwidth", 215);
  }
  return v2;
}
