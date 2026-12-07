/*
 * XREFs of ?HasOutstandingPresentReferences@VIDMM_GLOBAL_ALLOC_NONPAGED@@QEBA_NXZ
 * Callers:
 *     ?IsAllocationInPresentQueue@VIDMM_GLOBAL@@QEAAEPEAUVIDMM_MULTI_ALLOC@@PEAI@Z
 *     ?IsDisplayingResourceCB@VIDMM_SEGMENT@@SA_NPEBUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?IsMovableResourceNoDisplayingCB@VIDMM_SEGMENT@@SA_NPEBUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?IsNonOverlappingResourceCB@VIDMM_SEGMENT@@SA_NPEBUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     ?ReserveOutsideRangeCB@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@Z
 *     ?ReserveOutsideRangeNoDisplayingCB@VIDMM_SEGMENT@@QEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@Z
 *     ?VidMmProcessAsyncOperation@@YAXPEAX@Z
 *     ?VidSchiPacketBlockedOnWaitCondition@@YA_NPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?WaitOnAllocationPresentQueue@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_MULTI_ALLOC@@I@Z
 *     VidSchiBlockContextOnPendingFlips
 *     VidSchiCheckConditionDeviceCommand
 *     VidSchSubmitDeviceCommand
 * Callees:
 *     <none>
 */

bool __fastcall VIDMM_GLOBAL_ALLOC_NONPAGED::HasOutstandingPresentReferences(VIDMM_GLOBAL_ALLOC_NONPAGED *this)
{
  __int64 v1; // rdx
  __int64 v2; // rax
  __int64 v4; // rax
  unsigned __int64 v5; // r8
  _DWORD *v6; // rcx
  unsigned __int64 v7; // rax

  v1 = *((_QWORD *)this + 4);
  if ( !v1 )
  {
    v2 = *((_QWORD *)this + 3);
    if ( v2 )
    {
      return *(_DWORD *)(v2 + 8) > 0;
    }
    return 0;
  }
  v4 = *(_QWORD *)(v1 + 8);
  v5 = *(_QWORD *)(v1 + 24);
  if ( *(_BYTE *)(v4 + 29) )
  {
    return 0;
  }
  if ( *(_DWORD *)(v4 + 48) == 6 )
  {
    v7 = *(_QWORD *)(*(unsigned int *)(v4 + 80) + *(_QWORD *)(*(_QWORD *)(v4 + 64) + 192LL));
  }
  else
  {
    v6 = *(_DWORD **)(v4 + 72);
    if ( !*(_BYTE *)(v4 + 30) )
    {
      return *v6 - (int)v5 < 0;
    }
    v7 = *(_QWORD *)v6;
  }
  return v7 < v5;
}
