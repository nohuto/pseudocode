/*
 * XREFs of ?VidMmiAddProbeAndLockReference@@YAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?LockAllocationBackingStore@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?ReferenceDmaBuffer@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_DMA_BUFFER@@PEAU_D3DDDI_ALLOCATIONLIST@@IEJPEAIPEAT_LARGE_INTEGER@@PEA_KPEAPEAUVIDMM_ALLOC@@PEAUVIDMM_PRIMARIES_REFERENCES@@PEAPEAVDXGALLOCATION@@@Z
 * Callees:
 *     <none>
 */

void __fastcall VidMmiAddProbeAndLockReference(struct VIDMM_GLOBAL_ALLOC *a1)
{
  __int64 v1; // [rsp+28h] [rbp-10h]

  if ( (int)++*((_DWORD *)a1 + 47) > 2 )
  {
    LOBYTE(v1) = 1;
    DxgCreateLiveDumpWithWdLogs(403LL, 2072LL, (__int64)a1, 0LL, 0LL, v1);
  }
}
