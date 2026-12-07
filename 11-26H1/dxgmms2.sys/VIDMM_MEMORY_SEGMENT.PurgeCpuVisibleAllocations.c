/*
 * XREFs of ?PurgeCpuVisibleAllocations@VIDMM_MEMORY_SEGMENT@@QEAAXUVIDMM_PURGE_FLAGS@@PEA_K@Z
 * Callers:
 *     PurgeSegments
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?PurgeAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@UVIDMM_PURGE_FLAGS@@PEA_K@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?VidMmDecrementRotateCount@@YAXPEAUVIDMM_GLOBAL_ALLOC@@I@Z
 *     ?VidMmIsAllocationRotated@@YA_NPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmRotateLegacyAllocation@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@P6AJ33PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 *     ?VidMmSuspendAccessToAllocation@@YAPEAVVIDMM_DEVICE@@PEAUVIDMM_WORKER_THREAD@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_MEMORY_SEGMENT::PurgeCpuVisibleAllocations(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // r13
  _QWORD *v6; // rbx
  _QWORD *v7; // r14
  _QWORD *v8; // r15
  _QWORD *v9; // rsi
  unsigned __int64 *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rdx
  __int64 v16; // r13
  struct VIDMM_CPU_HOST_APERTURE_RANGE ***v17; // rdx
  __int64 v18; // r8
  _KAPC_STATE ApcState; // [rsp+48h] [rbp-70h] BYREF

  v3 = a3;
  if ( (*(_DWORD *)(a1 + 64) & 0x6004) != 0 )
  {
    if ( g_IsInternalReleaseOrDbg )
    {
      *(_QWORD *)(WdLogNewEntry5_WdTrace(a1) + 24) = a1;
      WdLogGlobalForLineNumber = 3967;
    }
    v6 = *(_QWORD **)(a1 + 136);
    while ( v6 != (_QWORD *)(a1 + 136) )
    {
      v7 = v6 - 32;
      v6 = (_QWORD *)*v6;
      if ( g_Feature_IntelligentCarveout )
      {
        DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v7 + 17));
      }
      if ( VidMmIsAllocationRotated((const struct VIDMM_GLOBAL_ALLOC *)v7) )
      {
        VidMmSuspendAccessToAllocation(**(VIDMM_GLOBAL ****)(a1 + 8), (struct VIDMM_GLOBAL_ALLOC *)v7);
      }
      if ( g_Feature_IntelligentCarveout )
      {
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v7 + 17));
      }
    }
    v8 = *(_QWORD **)(a1 + 264);
    while ( v8 != (_QWORD *)(a1 + 264) )
    {
      v9 = v8 - 32;
      v8 = (_QWORD *)*v8;
      if ( g_Feature_IntelligentCarveout )
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockSharedEx(v9 + 40, 0);
        _InterlockedAdd((volatile signed __int32 *)v9 + 84, 1u);
      }
      else
      {
        KeEnterCriticalRegion();
        ExAcquirePushLockExclusiveEx(v9 + 40, 0);
        v9[41] = KeGetCurrentThread();
      }
      if ( *((int *)v9 + 46) <= 0 )
      {
        if ( g_Feature_IntelligentCarveout )
        {
          DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v9 + 17));
        }
        if ( VidMmIsAllocationRotated((const struct VIDMM_GLOBAL_ALLOC *)v9) )
        {
          if ( g_IsInternalReleaseOrDbg )
          {
            *(_QWORD *)(WdLogNewEntry5_WdTrace(v12) + 24) = v9;
            WdLogGlobalForLineNumber = 4057;
          }
          v13 = v9[6];
          memset(&ApcState, 0, sizeof(ApcState));
          KeStackAttachProcess(*(PRKPROCESS *)(*(_QWORD *)(v13 + 8) + 16LL), &ApcState);
          v3 = 0LL;
          v14 = VidMmRotateLegacyAllocation(*(_QWORD *)(a1 + 8), (_QWORD *)*v9, 3u, 0LL, 0LL, 0LL, 1);
          v15 = v14;
          if ( (int)(v14 + 0x80000000) >= 0 && v14 != -1073741558 )
          {
            goto LABEL_42;
          }
          VidMmDecrementRotateCount((struct VIDMM_GLOBAL_ALLOC *)v9);
          KeUnstackDetachProcess(&ApcState);
          v16 = *v9;
          v17 = *(struct VIDMM_CPU_HOST_APERTURE_RANGE ****)(*v9 + 176LL);
          if ( v17 )
          {
            VIDMM_CPU_HOST_APERTURE::UnmapRange(*(VIDMM_CPU_HOST_APERTURE **)(a1 + 520), v17);
            VIDMM_CPU_HOST_APERTURE::ReleaseRange(
              *(VIDMM_CPU_HOST_APERTURE **)(a1 + 520),
              *(struct VIDMM_CPU_HOST_APERTURE_RANGE **)(v16 + 176),
              v18);
            *(_QWORD *)(v16 + 176) = 0LL;
          }
          v3 = a3;
        }
        if ( g_Feature_IntelligentCarveout )
        {
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 17));
          _InterlockedDecrement((volatile signed __int32 *)v9 + 84);
          ExReleasePushLockSharedEx(v9 + 40, 0);
        }
        else
        {
          v9[41] = 0LL;
          ExReleasePushLockExclusiveEx(v9 + 40, 0);
        }
        KeLeaveCriticalRegion();
      }
      else
      {
        v10 = v9 + 40;
        if ( g_Feature_IntelligentCarveout )
        {
          _InterlockedDecrement((volatile signed __int32 *)v9 + 84);
          ExReleasePushLockSharedEx(v10, 0);
        }
        else
        {
          v9[41] = 0LL;
          ExReleasePushLockExclusiveEx(v10, 0);
        }
        KeLeaveCriticalRegion();
        if ( g_IsInternalReleaseOrDbg )
        {
          *(_QWORD *)(WdLogNewEntry5_WdTrace(v11) + 24) = v9;
          WdLogGlobalForLineNumber = 4041;
        }
        if ( (v9[3] & 4) != 0 && g_IsInternalRelease )
        {
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 270LL, 9LL, 0LL, 0LL, 0LL);
          WdLogGlobalForLineNumber = 217;
LABEL_42:
          g_DxgMmsBugcheckExportIndex = 1;
          WdLogSingleEntry5(0LL, 270LL, 4LL, 3LL, v15, v3);
          WdLogGlobalForLineNumber = 217;
          JUMPOUT(0x140133049LL);
        }
        VIDMM_GLOBAL::PurgeAllocation(*(VIDMM_GLOBAL **)(a1 + 8), v9, a2, v3);
      }
    }
  }
}
