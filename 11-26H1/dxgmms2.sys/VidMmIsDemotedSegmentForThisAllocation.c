/*
 * XREFs of ?VidMmIsDemotedSegmentForThisAllocation@@YA_NPEBUVIDMM_SEGMENT_BASE@@PEBUVIDMM_GLOBAL_ALLOC@@@Z
 * Callers:
 *     ?AddCommitment@VIDMM_PROCESS@@QEAAXPEAUVIDMM_DEVICE_COMMITMENT_INFO@@KPEAUVIDMM_SEGMENT_BASE@@_NPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?RemoveCommitment@VIDMM_PROCESS@@QEAAXPEAUVIDMM_DEVICE_COMMITMENT_INFO@@KPEAUVIDMM_SEGMENT_BASE@@_NPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     AcquireGpuResources
 *     CommitResources_0
 *     UpdateAllocationPriorityCB
 * Callees:
 *     <none>
 */

char __fastcall VidMmIsDemotedSegmentForThisAllocation(
        const struct VIDMM_SEGMENT_BASE *a1,
        const struct VIDMM_GLOBAL_ALLOC *a2)
{
  unsigned int v3; // r8d
  int v4; // ecx
  char v5; // dl
  __int64 v7; // r10
  int v8; // r8d

  if ( !g_Feature_IntelligentCarveout )
  {
    v3 = *((unsigned __int8 *)a1 + 62);
    v4 = *(_DWORD *)(*((_QWORD *)a1 + 1) + 100LL);
    return _bittest(&v4, v3) && (*((_DWORD *)a2 + 6) & 0x10) == 0;
  }
  if ( !*(_QWORD *)(*(_QWORD *)a2 + 48LL) )
  {
    return 0;
  }
  v7 = *((_QWORD *)a1 + 1);
  v5 = 1;
  v8 = 1 << *((_BYTE *)a1 + 62);
  if ( (v8 & *(_DWORD *)(v7 + 100)) != 0 && (*((_DWORD *)a2 + 6) & 0x10) == 0 )
  {
    return v5;
  }
  return (v8 & *(_DWORD *)(v7 + 132)) != 0 && (*((_DWORD *)a2 + 6) & 0x20) != 0;
}
