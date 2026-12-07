/*
 * XREFs of ?MoveDisplayingResource@VIDMM_MEMORY_SEGMENT@@QEAA_K_K0PEBUVIDMM_DISPLAYING_BLOCK@@@Z
 * Callers:
 *     ?Defragment@VIDMM_MEMORY_SEGMENT@@UEAAX_K0@Z
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?DirectedIterateAllocatedBlocksInRange@VIDMM_LINEAR_POOL@@QEAAJ_K0W4VIDMM_DEFRAGMENT_DIRECTION@@P8VIDMM_SEGMENT@@EAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@PEA_NPEAX@ZPEAV3@4PEAPEAU4@3@Z
 *     ?FindTemporarySegmentLocationForResource@VIDMM_LINEAR_POOL@@QEAAJPEBUVIDMM_FIND_TEMPORARY_LOCATION_ARGS@@_NPEA_K2@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?SuspendSchedulerDeviceForMove@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?UpdateVirtualAddressForNewResourceLocation@VIDMM_SEGMENT@@QEAAXPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@@Z
 *     DxgkLogInternalTriageEvent
 *     MoveAndFlipDisplayingAllocation
 */

LONGLONG __fastcall VIDMM_MEMORY_SEGMENT::MoveDisplayingResource(
        VIDMM_MEMORY_SEGMENT *this,
        __int64 a2,
        __int64 a3,
        const struct VIDMM_DISPLAYING_BLOCK *a4)
{
  __int64 v4; // rsi
  __int64 v6; // r12
  LARGE_INTEGER v9; // r15
  LONGLONG v10; // r12
  __int64 v11; // rbx
  VIDMM_GLOBAL *v12; // rcx
  __int64 v13; // r8
  LARGE_INTEGER *v14; // rbx
  LARGE_INTEGER v15; // r9
  LARGE_INTEGER v16; // r8
  VIDMM_GLOBAL *v17; // rcx
  __int64 v18; // rcx
  VIDMM_LINEAR_POOL *v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  LARGE_INTEGER v23; // r12
  __int64 v24; // rcx
  unsigned __int64 v25; // r13
  LARGE_INTEGER v26; // r8
  VIDMM_GLOBAL *v27; // rcx
  __int64 v28; // rcx
  unsigned __int64 *v29; // rcx
  unsigned __int64 v31; // [rsp+50h] [rbp-49h] BYREF
  unsigned __int64 v32; // [rsp+58h] [rbp-41h] BYREF
  LARGE_INTEGER *v33; // [rsp+60h] [rbp-39h]
  __int64 (__fastcall *v34)(VIDMM_SEGMENT *, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, bool *, void *); // [rsp+70h] [rbp-29h] BYREF
  int v35; // [rsp+78h] [rbp-21h]
  _QWORD v36[5]; // [rsp+80h] [rbp-19h] BYREF
  __int64 v37; // [rsp+A8h] [rbp+Fh]
  __int64 v38; // [rsp+B0h] [rbp+17h]
  __int64 v39; // [rsp+100h] [rbp+67h] BYREF
  __int64 v40; // [rsp+108h] [rbp+6Fh]
  char v41; // [rsp+118h] [rbp+7Fh] BYREF

  v40 = a2;
  v4 = *(_QWORD *)a4;
  v6 = *((_QWORD *)a4 + 1);
  v41 = 0;
  v9 = *(LARGE_INTEGER *)v4;
  v10 = *(_QWORD *)(v4 + 16) + v6;
  v11 = *(_QWORD *)v4 + 320LL;
  if ( g_Feature_IntelligentCarveout )
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockExclusiveEx((PULONG_PTR)v11, 0);
    *(_QWORD *)(v11 + 8) = KeGetCurrentThread();
  }
  else
  {
    KeEnterCriticalRegion();
    ExAcquirePushLockSharedEx((PULONG_PTR)v11, 0);
    _InterlockedIncrement((volatile signed __int32 *)(v11 + 16));
  }
  DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v9.QuadPart + 136));
  VIDMM_GLOBAL::SuspendSchedulerDeviceForMove(v12, (struct VIDMM_GLOBAL_ALLOC *)v9.QuadPart);
  if ( *((_BYTE *)a4 + 24) || (*(_DWORD *)(*((_QWORD *)this + 1) + 6984LL) & 0x40000) != 0 )
  {
    v18 = *(_QWORD *)(v4 + 16);
    v14 = (LARGE_INTEGER *)((char *)a4 + 16);
    v36[0] = v40;
    LOBYTE(v13) = 1;
    v36[3] = *(unsigned int *)(v4 + 32);
    v36[4] = VidMmiIsSaveableResource;
    v37 = *((_QWORD *)a4 + 2);
    v38 = v18 + v37;
    LOBYTE(v39) = 0;
    v31 = 0LL;
    v32 = 0LL;
    v36[2] = v18;
    v19 = (VIDMM_LINEAR_POOL *)*((_QWORD *)this + 32);
    v36[1] = a3;
    v33 = (LARGE_INTEGER *)((char *)a4 + 16);
    if ( (int)VIDMM_LINEAR_POOL::FindTemporarySegmentLocationForResource(
                v19,
                (const struct VIDMM_FIND_TEMPORARY_LOCATION_ARGS *)v36,
                v13,
                &v31,
                &v32) >= 0 )
    {
      v23.QuadPart = v31;
      v25 = v32;
    }
    else
    {
      v33 = (LARGE_INTEGER *)((char *)a4 + 16);
      if ( g_IsInternalReleaseOrDbg )
      {
        WdLogNewEntry5_WdTrace(v20);
        WdLogGlobalForLineNumber = 3432;
        v33 = (LARGE_INTEGER *)((char *)a4 + 16);
      }
      if ( (int)VIDMM_LINEAR_POOL::FindTemporarySegmentLocationForResource(
                  *((VIDMM_LINEAR_POOL **)this + 32),
                  (const struct VIDMM_FIND_TEMPORARY_LOCATION_ARGS *)v36,
                  0LL,
                  &v31,
                  &v32) < 0 )
      {
        _InterlockedIncrement(&dword_14008C8CC);
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 3456;
        DxgkLogInternalTriageEvent(
          v21,
          262145LL,
          v22,
          (__int64)L"Unable to find a contiguous region in memory as a temporary location for displaying resource.",
          3456LL,
          0LL,
          0LL,
          0LL);
        goto LABEL_17;
      }
      v23.QuadPart = v31;
      v24 = *((_QWORD *)this + 32);
      v34 = VIDMM_SEGMENT::SaveResourceCB;
      v35 = 0;
      v25 = v32;
      VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
        v24,
        v31,
        v32,
        0,
        (__int64)&v34,
        (__int64)this,
        0LL,
        &v39,
        (__int64)&v41);
      LOBYTE(v39) = 1;
    }
    WdLogSingleEntry3(4LL, *((_QWORD *)a4 + 1), v23.QuadPart, v14->QuadPart);
    v26 = *(LARGE_INTEGER *)((char *)a4 + 8);
    v27 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
    WdLogGlobalForLineNumber = 3482;
    MoveAndFlipDisplayingAllocation(v27, (LARGE_INTEGER *)v4, v26, v23);
    MoveAndFlipDisplayingAllocation(*((VIDMM_GLOBAL **)this + 1), (LARGE_INTEGER *)v4, v23, *v14);
    if ( (_BYTE)v39 )
    {
      v28 = *((_QWORD *)this + 32);
      v34 = VIDMM_SEGMENT::RestoreResourceCB;
      v35 = 0;
      VIDMM_LINEAR_POOL::DirectedIterateAllocatedBlocksInRange(
        v28,
        v23.QuadPart,
        v25,
        0,
        (__int64)&v34,
        (__int64)this,
        0LL,
        &v39,
        (__int64)&v41);
      v14 = v33;
    }
  }
  else
  {
    v14 = (LARGE_INTEGER *)((char *)a4 + 16);
    WdLogSingleEntry2(4LL, *((_QWORD *)a4 + 1), *((_QWORD *)a4 + 2));
    v15 = *(LARGE_INTEGER *)((char *)a4 + 16);
    v16 = *(LARGE_INTEGER *)((char *)a4 + 8);
    v17 = (VIDMM_GLOBAL *)*((_QWORD *)this + 1);
    WdLogGlobalForLineNumber = 3395;
    MoveAndFlipDisplayingAllocation(v17, (LARGE_INTEGER *)v4, v16, v15);
  }
  **(LARGE_INTEGER **)(v4 + 152) = *v14;
  *(LARGE_INTEGER *)(v4 + 80) = *v14;
  *(_QWORD *)(*(_QWORD *)(v9.QuadPart + 392) + 40LL) = v14->QuadPart + *((_QWORD *)this + 3);
  v10 = v14->QuadPart + *(_QWORD *)(v4 + 16);
  VIDMM_SEGMENT::UpdateVirtualAddressForNewResourceLocation(
    (VIDMM_GLOBAL **)this,
    (struct VIDMM_PHYSICAL_ALLOC_LEGACY *)v4);
LABEL_17:
  v29 = (unsigned __int64 *)(v9.QuadPart + 320);
  if ( g_Feature_IntelligentCarveout )
  {
    *(_QWORD *)(v9.QuadPart + 328) = 0LL;
    ExReleasePushLockExclusiveEx(v29, 0);
  }
  else
  {
    _InterlockedDecrement((volatile signed __int32 *)(v9.QuadPart + 336));
    ExReleasePushLockSharedEx(v29, 0);
  }
  KeLeaveCriticalRegion();
  DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9.QuadPart + 136));
  return v10;
}
