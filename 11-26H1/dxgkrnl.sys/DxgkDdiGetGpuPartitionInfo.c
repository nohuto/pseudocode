/*
 * XREFs of DxgkDdiGetGpuPartitionInfo
 * Callers:
 *     DpiFdoDispatchIoctl
 * Callees:
 *     ?GetGpuPartitionInfo@ADAPTER_RENDER@@QEAAJW4DXG_VIRTUAL_GPU_TYPE@@PEAU_DXGKARG_GETGPUPARTITIONINFO@@@Z
 *     ?VgpuTrace@@YAXEJPEAXPEBG1ZZ
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkDdiGetGpuPartitionInfo(ADAPTER_RENDER **a1, int a2, struct _DXGKARG_GETGPUPARTITIONINFO *a3)
{
  __int64 GpuPartitionInfo; // rbx
  unsigned __int64 i; // rbp
  ULONG NumGpuPartitionOptions; // [rsp+28h] [rbp-50h]

  GpuPartitionInfo = (int)ADAPTER_RENDER::GetGpuPartitionInfo(a1[405], a2, a3);
  if ( bTracingEnabled )
  {
    NumGpuPartitionOptions = a3->NumGpuPartitionOptions;
    VgpuTrace(1LL, GpuPartitionInfo, a1, L"DxgkDdiGetGpuPartitionInfo", (wchar_t *)L"%d", NumGpuPartitionOptions);
    for ( i = 0LL;
          i < a3->NumGpuPartitionOptions;
          DxgkLogInternalTriageEvent(
            (__int64)a1,
            131073LL,
            0xFFFFFFFFLL,
            L"Driver reports valid partitioning option %1, with status %2",
            a3->pGpuPartitionOptions[i++],
            GpuPartitionInfo,
            0LL,
            0LL,
            0LL) )
    {
      ;
    }
  }
  return (unsigned int)GpuPartitionInfo;
}
