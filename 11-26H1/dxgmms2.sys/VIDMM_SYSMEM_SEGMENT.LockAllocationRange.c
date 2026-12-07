/*
 * XREFs of ?LockAllocationRange@VIDMM_SYSMEM_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K1_N2PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VIDMM_PROCESS_AUTOATTACH@@QEAA@XZ
 *     ?ProbeAndLockAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_LOCAL_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2_N@Z
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?VidMmMapViewOfAllocation@@YAPEAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAPEAX@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAUVIDMM_GLOBAL_ALLOC@@PEAX@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall VIDMM_SYSMEM_SEGMENT::LockAllocationRange(
        VIDMM_GLOBAL **this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        __int64 a3,
        size_t a4,
        bool a5,
        bool a6,
        bool *a7)
{
  __int64 v11; // rdi
  _QWORD *v12; // rax
  int v13; // ebx
  __int64 v14; // r9
  __int64 v15; // r8
  struct VIDMM_PHYSICAL_ALLOC_LEGACY *v16; // r13
  PRKPROCESS *v17; // rcx
  struct VIDMM_LOCAL_ALLOC *v18; // rdx
  const void *v19; // rax
  __int64 v20; // rax
  VIDMM_GLOBAL *v21; // rcx
  __int64 v22; // r8
  int v23; // r12d
  __int64 v24; // rcx
  __int64 v25; // r8
  void *v27; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v28; // [rsp+58h] [rbp-C0h]
  VIDMM_SYSMEM_SEGMENT *v29; // [rsp+60h] [rbp-B8h]
  size_t Size; // [rsp+68h] [rbp-B0h]
  __int64 v31; // [rsp+70h] [rbp-A8h]
  __int64 v32; // [rsp+78h] [rbp-A0h]
  struct VIDMM_PHYSICAL_ALLOC_LEGACY *v33; // [rsp+80h] [rbp-98h]
  char v34[8]; // [rsp+90h] [rbp-88h] BYREF
  struct _KAPC_STATE v35; // [rsp+98h] [rbp-80h] BYREF
  PRKPROCESS *v36; // [rsp+C8h] [rbp-50h]

  v33 = a2;
  v29 = (VIDMM_SYSMEM_SEGMENT *)this;
  v32 = a3;
  Size = a4;
  v11 = *(_QWORD *)a2;
  v31 = v11;
  v28 = *(_QWORD *)(v11 + 48);
  if ( g_IsInternalReleaseOrDbg )
  {
    v12 = (_QWORD *)WdLogNewEntry5_WdTrace(this);
    v12[3] = v11;
    v12[4] = a3;
    v12[5] = a4;
    WdLogGlobalForLineNumber = 866;
  }
  *a7 = 0;
  if ( (*((_DWORD *)a2 + 56) & 2) == 0 )
  {
    v13 = 1;
    v16 = a2;
LABEL_9:
    v17 = *(PRKPROCESS **)(v28 + 8);
    v34[0] = 0;
    v36 = v17;
    v18 = (struct VIDMM_LOCAL_ALLOC *)**(unsigned int **)(v11 + 392);
    if ( ((unsigned __int8)v18 & 8) == 0 )
    {
      VIDMM_PROCESS::SafeAttach(v17, &v35);
      v34[0] = 1;
    }
    if ( a5 )
    {
      if ( a6 )
      {
        v27 = 0LL;
        v19 = (const void *)VidMmMapViewOfAllocation((struct VIDMM_GLOBAL_ALLOC *)v11, a3, a4, &v27);
        if ( v19 )
        {
          memmove(*((void **)this[1] + 5661), v19, a4);
          VidMmUnmapViewOfAllocation((struct VIDMM_GLOBAL_ALLOC *)v11, v27);
        }
        else
        {
          memset(*((void **)this[1] + 5661), 0, a4);
          *(_DWORD *)(v11 + 24) |= 0x20000u;
        }
      }
      v20 = *((_QWORD *)this[1] + 5662) + 48LL;
      goto LABEL_23;
    }
    v21 = this[1];
    if ( (*((_DWORD *)v21 + 1746) & 4) != 0 )
    {
      _InterlockedAdd(&dword_14008C754, 1u);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1025;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        v22,
        (__int64)L"Injecting failure preventing allocation to be locked down.\n",
        1025LL,
        0LL,
        0LL,
        0LL);
      v23 = -1071775487;
    }
    else
    {
      v23 = VIDMM_GLOBAL::ProbeAndLockAllocation(v21, v18, (struct VIDMM_GLOBAL_ALLOC *)v11, a3, a4, 1);
      if ( v23 >= 0 )
      {
        v20 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64, size_t))(**(_QWORD **)(v11 + 232) + 72LL))(
                *(_QWORD *)(v11 + 232),
                *(_QWORD *)(v11 + 240),
                a3,
                a4);
        v13 = 0;
LABEL_23:
        *((_QWORD *)v16 + 25) = v20;
        *((_QWORD *)a2 + 27) = a4;
        *((_QWORD *)a2 + 26) = a3;
        *((_DWORD *)a2 + 56) = v13 & 0xFFFFFFFB | *((_DWORD *)a2 + 56) & 0xFFFFFFFA | 2;
        VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v34);
        return 0LL;
      }
      _InterlockedAdd(&dword_14008C754, 1u);
      WdLogSingleEntry3(6LL, v11, a3, a4);
      WdLogGlobalForLineNumber = 1049;
      DxgkLogInternalTriageEvent(
        v24,
        262145LL,
        v25,
        (__int64)L"Failed to probe and lock allocation range,                                     GlobalAllocation=0x%p, O"
                  "ffset=%d, Size=%d\n",
        v11,
        a3,
        a4,
        0LL);
    }
    VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v34);
    return (unsigned int)v23;
  }
  if ( a3 != *((_QWORD *)a2 + 26) || a4 != *((_QWORD *)a2 + 27) )
  {
    VIDMM_GLOBAL::WaitForAllPagingEngines(this[1], (struct VIDMM_GLOBAL_ALLOC *)v11);
    v13 = 1;
    LOBYTE(v14) = 1;
    LOBYTE(v15) = a6;
    v16 = a2;
    (*((void (__fastcall **)(VIDMM_GLOBAL **, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, __int64, __int64))*this + 9))(
      this,
      a2,
      v15,
      v14);
    goto LABEL_9;
  }
  *a7 = 1;
  return 0LL;
}
