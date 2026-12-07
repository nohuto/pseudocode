/*
 * XREFs of ?GetCommitmentInformation@VIDMM_PROCESS@@QEAAPEAUVIDMM_PROCESS_COMMITMENT_INFO@@IGG@Z
 * Callers:
 *     ?QueryProcessAdapterStatistics@VIDMM_GLOBAL@@QEAAJGPEAVVIDMM_PROCESS@@PEAU_D3DKMT_QUERYSTATISTICS_PROCESS_ADAPTER_INFORMATION@@@Z
 *     EvictResources
 *     VidMmDemoteAllocationsToFitGlobalAlloc
 * Callees:
 *     <none>
 */

struct VIDMM_PROCESS_COMMITMENT_INFO *__fastcall VIDMM_PROCESS::GetCommitmentInformation(
        VIDMM_PROCESS *this,
        unsigned int a2,
        unsigned __int16 a3,
        unsigned __int16 a4)
{
  struct VIDMM_PROCESS_COMMITMENT_INFO *result; // rax

  result = *(struct VIDMM_PROCESS_COMMITMENT_INFO **)(*((_QWORD *)this + 4) + 8LL * a2);
  if ( result )
  {
    return (struct VIDMM_PROCESS_COMMITMENT_INFO *)(*(_QWORD *)(304LL * a3 + *((_QWORD *)result + 1)) + 184LL * a4);
  }
  return result;
}
