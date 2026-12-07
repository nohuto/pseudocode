/*
 * XREFs of ?SuspendCpuAccess@VIDMM_SEGMENT@@QEAAJXZ
 * Callers:
 *     ?SuspendMemorySegmentAccess@VIDMM_PHYSICAL_ADAPTER_LEGACY@@UEAAJXZ
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??0DXGAUTOPUSHLOCKFASTSHARED@@QEAA@AEAVDXGPUSHLOCKFAST@@_N@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Acquire@DXGFASTMUTEX@@QEAAXXZ
 *     ?FaultOneAllocation@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?Release@DXGFASTMUTEX@@QEAAXXZ
 *     ?VidMmDecrementRotateCount@@YAXPEAUVIDMM_GLOBAL_ALLOC@@I@Z
 *     ?VidMmIsAllocationRotated@@YA_NPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?VidMmRotateLegacyAllocation@@YAJPEAVVIDMM_GLOBAL@@PEAUVIDMM_PHYSICAL_ALLOC@@W4_MM_ROTATE_DIRECTION@@PEAU_MDL@@P6AJ33PEAX@Z4TVIDMM_ROTATE_FLAGS@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_SEGMENT::SuspendCpuAccess(VIDMM_SEGMENT *this)
{
  __int64 v1; // rax
  int v2; // edi
  __int64 v3; // r8
  _QWORD **v5; // rcx
  _QWORD *v6; // rsi
  _QWORD *v7; // rax
  _QWORD *v8; // r12
  _QWORD *v9; // rbx
  _QWORD *v10; // r15
  _QWORD **v11; // r15
  _QWORD *v12; // r14
  struct VIDMM_ALLOC *v13; // rdx
  __int64 v14; // r8
  VIDMM_SEGMENT *v16; // r15
  VIDMM_SEGMENT *v17; // r14
  char *v18; // rsi
  int v19; // eax
  _DWORD *v20; // rsi
  __int64 v21; // r8
  int v22; // eax
  unsigned __int64 *v23; // rcx
  int v24; // [rsp+28h] [rbp-59h]
  PULONG_PTR PushLock; // [rsp+48h] [rbp-39h] BYREF
  char v26; // [rsp+50h] [rbp-31h]
  __int64 v27; // [rsp+60h] [rbp-21h]
  _BYTE v28[16]; // [rsp+68h] [rbp-19h] BYREF
  _KAPC_STATE ApcState; // [rsp+78h] [rbp-9h] BYREF

  v1 = *((_QWORD *)this + 1);
  v2 = 0;
  v3 = *((unsigned __int16 *)this + 34);
  v5 = (_QWORD **)((char *)this + 112);
  v6 = *v5;
  v27 = *(_QWORD *)(*(_QWORD *)(v1 + 40328) + 8 * v3);
  while ( 1 )
  {
    v7 = v6;
    if ( v6 == v5 )
    {
      break;
    }
    v6 = (_QWORD *)*v6;
    v8 = v7 + 2;
    v9 = (_QWORD *)v7[2];
    while ( 1 )
    {
      v10 = v9;
      if ( v9 == v8 )
      {
        break;
      }
      v9 = (_QWORD *)*v9;
      v11 = (_QWORD **)(v10 + 2);
      v12 = *v11;
      while ( v12 != v11 )
      {
        v13 = (struct VIDMM_ALLOC *)(v12 - 7);
        v12 = (_QWORD *)*v12;
        v14 = **(_QWORD **)v13;
        if ( (*(_DWORD *)(*(_QWORD *)(v14 + 392) + 16LL) || (**(_DWORD **)(v14 + 392) & 0x20000) != 0)
          && *(_DWORD *)(v14 + 184) )
        {
          return (unsigned int)-1071775486;
        }
        if ( *(_DWORD *)(v14 + 184) )
        {
          VIDMM_GLOBAL::FaultOneAllocation(*((VIDMM_GLOBAL **)this + 1), v13);
        }
      }
    }
    v5 = (_QWORD **)((char *)this + 112);
  }
  v16 = (VIDMM_SEGMENT *)((char *)this + 136);
  v17 = (VIDMM_SEGMENT *)*((_QWORD *)this + 17);
  if ( v17 == (VIDMM_SEGMENT *)((char *)this + 136) )
  {
    goto LABEL_29;
  }
  do
  {
    v18 = (char *)v17 - 256;
    v17 = *(VIDMM_SEGMENT **)v17;
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&PushLock, (struct DXGFASTMUTEX *const)(v18 + 136), 0);
    if ( g_Feature_IntelligentCarveout )
    {
      DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&PushLock);
    }
    if ( VidMmIsAllocationRotated((const struct VIDMM_GLOBAL_ALLOC *)v18) )
    {
      memset(&ApcState, 0, sizeof(ApcState));
      if ( !g_Feature_IntelligentCarveout )
      {
        DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v18 + 136));
      }
      KeStackAttachProcess(*(PRKPROCESS *)(*(_QWORD *)(*((_QWORD *)v18 + 6) + 8LL) + 16LL), &ApcState);
      v19 = VidMmRotateLegacyAllocation(*((_QWORD *)this + 1), *(_QWORD **)v18, 3u, 0LL, 0LL, 0LL, 1);
      v2 = v19;
      if ( (int)(v19 + 0x80000000) >= 0 && v19 != -1073741558 )
      {
        g_DxgMmsBugcheckExportIndex = 1;
        WdLogSingleEntry5(0LL, 270LL, 4LL, 3LL, v19, 0LL);
        WdLogGlobalForLineNumber = 217;
        goto LABEL_31;
      }
      if ( v19 == -1073741558 )
      {
        *((_DWORD *)v18 + 6) |= 0x20000u;
        v2 = 0;
      }
      VidMmDecrementRotateCount((struct VIDMM_GLOBAL_ALLOC *)v18);
      KeUnstackDetachProcess(&ApcState);
      if ( !g_Feature_IntelligentCarveout )
      {
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v18 + 136));
      }
    }
    DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&PushLock);
  }
  while ( v17 != v16 );
  if ( v2 >= 0 )
  {
LABEL_29:
    v16 = (VIDMM_SEGMENT *)((char *)this + 264);
    v17 = (VIDMM_SEGMENT *)*((_QWORD *)this + 33);
    while ( v17 != v16 )
    {
LABEL_31:
      v20 = (_DWORD *)((char *)v17 - 256);
      v17 = *(VIDMM_SEGMENT **)v17;
      DXGAUTOPUSHLOCKFASTSHARED::DXGAUTOPUSHLOCKFASTSHARED(
        (DXGAUTOPUSHLOCKFASTSHARED *)&PushLock,
        (struct DXGPUSHLOCKFAST *)(v20 + 80),
        g_Feature_IntelligentCarveout);
      DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v28, (struct DXGFASTMUTEX *const)(v20 + 34), 0);
      if ( g_Feature_IntelligentCarveout )
      {
        DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v28);
      }
      if ( v20[46] )
      {
        LOBYTE(v21) = 1;
        LOBYTE(v24) = 0;
        (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD, int, _QWORD))(*(_QWORD *)v27 + 240LL))(
          v27,
          *(_QWORD *)v20,
          v21,
          0LL,
          v24,
          0LL);
      }
      else if ( VidMmIsAllocationRotated((const struct VIDMM_GLOBAL_ALLOC *)v20) )
      {
        memset(&ApcState, 0, sizeof(ApcState));
        DXGFASTMUTEX::Acquire((DXGFASTMUTEX *)(v20 + 34));
        KeStackAttachProcess(*(PRKPROCESS *)(*(_QWORD *)(*((_QWORD *)v20 + 6) + 8LL) + 16LL), &ApcState);
        v22 = VidMmRotateLegacyAllocation(*((_QWORD *)this + 1), *(_QWORD **)v20, 3u, 0LL, 0LL, 0LL, 1);
        v2 = v22;
        if ( v22 < 0 )
        {
          if ( v22 != -1073741558 )
          {
            g_DxgMmsBugcheckExportIndex = 1;
            WdLogSingleEntry5(0LL, 270LL, 4LL, 3LL, v22, 0LL);
            WdLogGlobalForLineNumber = 217;
            JUMPOUT(0x1400C07CCLL);
          }
          v20[6] |= 0x20000u;
          v2 = 0;
        }
        VidMmDecrementRotateCount((struct VIDMM_GLOBAL_ALLOC *)v20);
        KeUnstackDetachProcess(&ApcState);
        DXGFASTMUTEX::Release((DXGFASTMUTEX *)(v20 + 34));
      }
      DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v28);
      if ( v26 )
      {
        v23 = PushLock;
        _InterlockedDecrement((volatile signed __int32 *)PushLock + 4);
        ExReleasePushLockSharedEx(v23, 0);
        KeLeaveCriticalRegion();
        v26 = 0;
      }
    }
  }
  return (unsigned int)v2;
}
