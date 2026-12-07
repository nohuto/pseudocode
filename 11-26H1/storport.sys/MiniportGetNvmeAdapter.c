/*
 * XREFs of MiniportGetNvmeAdapter
 * Callers:
 *     NvmeAdapterUpdateDynamicRegistrySettings
 *     StorpAllocateHostMemoryBuffer
 *     StorpFreeHostMemoryBuffer
 *     StorPortGetDeviceBase
 *     StorPortGetUncachedExtension
 * Callees:
 *     <none>
 */

__int64 __fastcall MiniportGetNvmeAdapter(_DWORD *a1)
{
  if ( a1 && (a1[62] & 1) != 0 )
  {
    return *(_QWORD *)a1;
  }
  else
  {
    return 0LL;
  }
}
