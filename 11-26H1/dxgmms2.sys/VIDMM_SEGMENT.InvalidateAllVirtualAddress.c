/*
 * XREFs of ?InvalidateAllVirtualAddress@VIDMM_SEGMENT@@QEAAXXZ
 * Callers:
 *     ?InvalidateVirtualAddresses@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAXXZ
 * Callees:
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?ReleaseRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?UnmapRange@VIDMM_CPU_HOST_APERTURE@@QEAAXPEAUVIDMM_CPU_HOST_APERTURE_RANGE@@@Z
 *     ?VidMmDecrementRotateCount@@YAXPEAUVIDMM_GLOBAL_ALLOC@@I@Z
 *     ?VidMmIsAllocationRotated@@YA_NPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmRotateLegacyAllocation@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@P6AJ33PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 *     __security_check_cookie
 */

// write access to const memory has been detected, the output may be wrong!
void __fastcall VIDMM_SEGMENT::InvalidateAllVirtualAddress(VIDMM_SEGMENT *this)
{
  VIDMM_SEGMENT *v2; // r14
  VIDMM_SEGMENT *v3; // rax
  _QWORD *v4; // r15
  _QWORD *v5; // rdi
  _QWORD **v6; // rdi
  _QWORD *v7; // rbp
  unsigned __int64 **v8; // rax
  unsigned __int64 *v9; // rsi
  __int64 v10; // rcx
  int v11; // eax
  struct VIDMM_CPU_HOST_APERTURE_RANGE ***v12; // rdx
  VIDMM_CPU_HOST_APERTURE *v13; // rdi
  __int64 v14; // r8
  unsigned __int64 v15; // [rsp+40h] [rbp-78h]
  _QWORD **v16; // [rsp+48h] [rbp-70h]
  _QWORD *v17; // [rsp+50h] [rbp-68h]
  _KAPC_STATE ApcState; // [rsp+58h] [rbp-60h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = this;
    WdLogGlobalForLineNumber = 4209;
  }
  v2 = (VIDMM_SEGMENT *)*((_QWORD *)this + 14);
  while ( v2 != (VIDMM_SEGMENT *)((char *)this + 112) )
  {
    v3 = v2;
    v2 = *(VIDMM_SEGMENT **)v2;
    v17 = (_QWORD *)((char *)v3 + 16);
    v4 = (_QWORD *)*((_QWORD *)v3 + 2);
    if ( (_QWORD *)*v17 != v17 )
    {
      do
      {
        v5 = v4;
        v4 = (_QWORD *)*v4;
        v6 = (_QWORD **)(v5 + 2);
        v16 = v6;
        v7 = *v6;
        while ( v7 != v6 )
        {
          v8 = (unsigned __int64 **)*(v7 - 7);
          v7 = (_QWORD *)*v7;
          v9 = *v8;
          if ( !g_Feature_IntelligentCarveout )
          {
            KeEnterCriticalRegion();
            ExAcquirePushLockExclusiveEx(v9 + 40, 0);
            v9[41] = (unsigned __int64)KeGetCurrentThread();
          }
          DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v9 + 17));
          if ( VidMmIsAllocationRotated((const struct VIDMM_GLOBAL_ALLOC *)v9) )
          {
            if ( g_IsInternalReleaseOrDbg )
            {
              *(_QWORD *)(WdLogNewEntry5_WdTrace(v10) + 24) = v9;
              WdLogGlobalForLineNumber = 4263;
            }
            KeStackAttachProcess(*(PRKPROCESS *)(*(_QWORD *)(v9[6] + 8) + 16LL), &ApcState);
            v11 = VidMmRotateLegacyAllocation(*((_QWORD *)this + 1), (_QWORD *)*v9, 3u, 0LL, 0LL, 0LL, 1);
            if ( (int)(v11 + 0x80000000) >= 0 && v11 != -1073741558 )
            {
              g_DxgMmsBugcheckExportIndex = 1;
              WdLogSingleEntry5(0LL, 270LL, 4LL, 3LL, v11, 0LL);
              WdLogGlobalForLineNumber = 217;
              JUMPOUT(0x1400BF198LL);
            }
            VidMmDecrementRotateCount((struct VIDMM_GLOBAL_ALLOC *)v9);
            *((_DWORD *)v9 + 6) |= 0x20000u;
            KeUnstackDetachProcess(&ApcState);
          }
          v15 = *v9;
          v12 = *(struct VIDMM_CPU_HOST_APERTURE_RANGE ****)(*v9 + 176);
          if ( v12 )
          {
            v13 = (VIDMM_CPU_HOST_APERTURE *)*((_QWORD *)this + 65);
            VIDMM_CPU_HOST_APERTURE::UnmapRange(v13, v12);
            VIDMM_CPU_HOST_APERTURE::ReleaseRange(v13, *(struct VIDMM_CPU_HOST_APERTURE_RANGE **)(v15 + 176), v14);
            v6 = v16;
            *(_QWORD *)(v15 + 176) = 0LL;
          }
          if ( !g_Feature_IntelligentCarveout )
          {
            v9[41] = 0LL;
            ExReleasePushLockExclusiveEx(v9 + 40, 0);
            KeLeaveCriticalRegion();
          }
          DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v9 + 17));
        }
      }
      while ( v4 != v17 );
    }
  }
}
