/*
 * XREFs of PageInAllocation
 * Callers:
 *     ?PageInAllocation@VIDMM_PHYSICAL_ADAPTER_PBMM@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC@@W4VIDMM_PLACEMENT_RESTRICTION@@_NPEA_NPEAPEAUVIDMM_ALLOC@@I_K@Z
 * Callees:
 *     ?PbmmAddReserveAllocation@@YAXPEAUPBMM_RESERVE_STATE@@PEAUPBMM_PHYSICAL_ALLOC@@@Z
 *     ?PbmmCancelResources@@YAXPEAUPBMM_ALLOCATOR@@PEAUPBMM_RESERVE_STATE@@@Z
 *     ?PbmmCommitResources@@YAJPEAUPBMM_ALLOCATOR@@PEAUPBMM_RESERVE_STATE@@@Z
 *     ?PbmmFinalizeReserveState@@YAXPEAUPBMM_ALLOCATOR@@PEAUPBMM_RESERVE_STATE@@@Z
 *     ?PbmmInitializeReserveState@@YAXPEAUPBMM_RESERVE_STATE@@@Z
 *     ?PbmmReserveResources@@YAJPEAUPBMM_ALLOCATOR@@PEAUPBMM_RESERVE_STATE@@I@Z
 *     __security_check_cookie
 *     memset
 */

__int64 __fastcall PageInAllocation(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _BYTE *a5, _QWORD *a6)
{
  struct PBMM_ALLOCATOR *v6; // rdi
  __int64 v8; // r8
  unsigned int v9; // r9d
  int v10; // eax
  unsigned int v11; // ebx
  __int64 result; // rax
  __int64 *v13[8]; // [rsp+20h] [rbp-68h] BYREF

  v6 = *(struct PBMM_ALLOCATOR **)(a1 + 1888);
  memset(v13, 0, sizeof(v13));
  PbmmInitializeReserveState((struct PBMM_RESERVE_STATE *)v13);
  PbmmAddReserveAllocation((struct PBMM_RESERVE_STATE *)v13, *(struct PBMM_PHYSICAL_ALLOC **)(a2 + 88));
  PbmmFinalizeReserveState(v6, (struct PBMM_RESERVE_STATE *)v13);
  while ( (int)PbmmReserveResources(v6, (struct PBMM_RESERVE_STATE *)v13, v8, v9) < 0 )
  {
    ;
  }
  v10 = PbmmCommitResources(v6, (struct PBMM_RESERVE_STATE *)v13);
  v11 = v10;
  if ( v10 < 0 )
  {
    WdLogSingleEntry1(3LL, v10);
    WdLogGlobalForLineNumber = 1629;
    PbmmCancelResources((struct VIDMM_PHYSICAL_ADAPTER **)v6, v13);
  }
  *a5 = 0;
  result = v11;
  *a6 = 0LL;
  return result;
}
