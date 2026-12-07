/*
 * XREFs of AccelpInternalOperationHandler
 * Callers:
 *     AccelBuildDescriptorMemoryCompress
 *     AccelBuildDescriptorMemoryDecompress
 *     AccelBuildDescriptorMemoryFill
 *     AccelBuildDescriptorNop
 *     AccelGetStatusFromCompletionRecord
 *     AccelInitializeCompressionWorkspace
 *     AccelpBuildDescriptorComputeHistogram
 *     AccelpSubmitWorkToHardwareWithRuntimePower
 *     AccelpSubmitWorkToHardwareWithRuntimePowerOld
 *     AccelQueryCompletionInformation
 *     AccelQueryDescriptorSize
 *     AccelSubmitWorkAsync
 *     AccelWaitForWorkCompletion
 * Callees:
 *     AccelpCpuInternalOperationHandler
 *     AccelpSdxiInternalOperationHandler
 *     AccelpSiovInternalOperationHandler
 */

__int64 __fastcall AccelpInternalOperationHandler(__int64 a1, unsigned int *a2)
{
  __int64 v2; // r8
  int v3; // eax

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 8) + 16LL);
  v3 = *(_DWORD *)(v2 + 184);
  if ( v3 == 1 )
  {
    return AccelpSiovInternalOperationHandler(a1, a2);
  }
  if ( v3 != 2 )
  {
    return 3221225659LL;
  }
  if ( *(_DWORD *)(v2 + 188) == 6 )
  {
    return AccelpCpuInternalOperationHandler(a1, a2);
  }
  return AccelpSdxiInternalOperationHandler(a1, (__int64)a2);
}
