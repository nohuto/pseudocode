/*
 * XREFs of ?Defragment@VIDMM_MEMORY_SEGMENT@@UEAAX_K0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DefragmentRange@VIDMM_LINEAR_POOL@@QEAAXPEAUVIDMM_DEFRAGMENT_ARGS@@@Z
 *     ?DirectedIterateAllocatedBlocksInRange@VIDMM_LINEAR_POOL@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P8VIDMM_SEGMENT@@EAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@ZPEAV3@4PEAPEAU4@3@Z
 *     ?GetMoveableResourceCallback@VIDMM_GLOBAL@@QEAAP6A_NPEBUVIDMM_PHYSICAL_ALLOC_LEGACY@@@ZXZ
 *     ?MoveDisplayingResource@VIDMM_MEMORY_SEGMENT@@QEAA_K_K0PEBUVIDMM_DISPLAYING_BLOCK@@@Z
 *     ?PatchGapsWithFreeBlocks@VIDMM_LINEAR_POOL@@QEAAX_K0@Z
 *     ?RollbackPlacementOfPendingResources@VIDMM_LINEAR_POOL@@QEAAX_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P6A_NPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_K@Z@Z
 *     DxgkLogInternalTriageEvent
 *     memset
 */

void __fastcall VIDMM_MEMORY_SEGMENT::Defragment(VIDMM_MEMORY_SEGMENT *this, __int64 a2, unsigned __int64 a3)
{
  VIDMM_GLOBAL *v6; // rcx
  bool (__fastcall *MoveableResourceCallback)(const struct VIDMM_PHYSICAL_ALLOC_LEGACY *); // rax
  __int64 v8; // r9
  int v9; // ecx
  LONGLONG v10; // rsi
  VIDMM_LINEAR_POOL *v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int128 v17; // [rsp+50h] [rbp-59h]
  _QWORD v18[16]; // [rsp+60h] [rbp-49h] BYREF
  __int128 v19; // [rsp+E0h] [rbp+37h] BYREF
  char v20; // [rsp+110h] [rbp+67h] BYREF
  __int64 v21; // [rsp+118h] [rbp+6Fh] BYREF

  memset(v18, 0, 0x78uLL);
  v6 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
  v18[3] = VIDMM_SEGMENT::UpdatePendingResourceReserveCB;
  MoveableResourceCallback = VIDMM_GLOBAL::GetMoveableResourceCallback(v6);
  v9 = *(_DWORD *)(v8 + 6984);
  v10 = a2;
  v18[4] = MoveableResourceCallback;
  v18[5] = VIDMM_SEGMENT::IsNonOverlappingResourceCB;
  v18[6] = VIDMM_SEGMENT::IsDisplayingResourceCB;
  v18[7] = VIDMM_SEGMENT::GetAlignmentCB;
  LODWORD(v18[8]) = v18[8] & 0xFFFFFFFD | ((v9 & 0x40000 | 0x20000u) >> 17);
  while ( v10 != a3 )
  {
    v11 = (VIDMM_LINEAR_POOL *)*((_QWORD *)this + 32);
    v20 = 0;
    v18[0] = v10;
    v18[1] = a3;
    VIDMM_LINEAR_POOL::DefragmentRange(v11, (struct VIDMM_DEFRAGMENT_ARGS *)v18);
    if ( *((_BYTE *)this + 488) )
    {
      v12 = *((_QWORD *)this + 32);
      *(_QWORD *)&v17 = VIDMM_SEGMENT::MoveOneResource;
      DWORD2(v17) = 0;
      v19 = v17;
      v13 = VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
              v12,
              v10,
              v18[1],
              0,
              (__int64)&v19,
              (__int64)this,
              0LL,
              &v21,
              (__int64)&v20);
      *((_BYTE *)this + 488) = 0;
      if ( v13 < 0 )
      {
        v14 = v13;
        WdLogSingleEntry1(1LL, v13);
        WdLogGlobalForLineNumber = 3234;
        DxgkLogInternalTriageEvent(
          v15,
          0x40000LL,
          v16,
          (__int64)L"Move paging failed in defrag commit, Status: 0x%I64p",
          v14,
          0LL,
          0LL,
          0LL);
        VIDMM_LINEAR_POOL::RollbackPlacementOfPendingResources(*((_QWORD **)this + 32), v10, a3, 0);
        break;
      }
    }
    v10 = v18[10];
    if ( v18[11] )
    {
      v10 = VIDMM_MEMORY_SEGMENT::MoveDisplayingResource(this, a2, a3, (const struct VIDMM_DISPLAYING_BLOCK *)&v18[11]);
      v18[11] = 0LL;
    }
  }
  VIDMM_LINEAR_POOL::PatchGapsWithFreeBlocks(*((VIDMM_LINEAR_POOL **)this + 32), 0LL, *((_QWORD *)this + 5));
}
