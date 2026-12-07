/*
 * XREFs of VidMmGetAllocationGpuVirtualAddress
 * Callers:
 *     <none>
 * Callees:
 *     ?VidMmGetAllocGpuVirtualAddress@@YA_KPEBUVIDMM_ALLOC@@I@Z
 */

__int64 __fastcall VidMmGetAllocationGpuVirtualAddress(const struct VIDMM_ALLOC *a1, char a2, int a3)
{
  if ( a2 )
  {
    return *((_QWORD *)a1 + 85);
  }
  else
  {
    return VidMmGetAllocGpuVirtualAddress(a1, a3);
  }
}
