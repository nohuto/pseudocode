/*
 * XREFs of ?LockAllocationRange@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K1_N2PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1VIDMM_PROCESS_AUTOATTACH@@QEAA@XZ
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?VidMmiProbeAndLockAllocation@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_GLOBAL@@@Z
 *     ?VidMmMapViewOfAllocation@@YAPEAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAPEAX@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAUVIDMM_GLOBAL_ALLOC@@PEAX@Z
 *     ?WaitForAllPagingEngines@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DxgkLogInternalTriageEvent
 *     memmove
 *     memset
 */

__int64 __fastcall VIDMM_APERTURE_SEGMENT::LockAllocationRange(
        VIDMM_APERTURE_SEGMENT *this,
        struct VIDMM_PHYSICAL_ALLOC_LEGACY *a2,
        __int64 a3,
        size_t a4,
        bool a5,
        bool a6,
        bool *a7)
{
  bool *v12; // rcx
  __int64 v13; // rbx
  _QWORD *v14; // rax
  int v15; // esi
  __int64 v16; // r9
  __int64 v17; // r8
  PRKPROCESS *v18; // rcx
  const void *v19; // rax
  PMDL v20; // rax
  struct VIDMM_GLOBAL *v21; // r9
  __int64 v22; // r8
  __int64 v24; // rcx
  __int64 v25; // r8
  void *v26; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v27; // [rsp+58h] [rbp-C0h]
  VIDMM_APERTURE_SEGMENT *v28; // [rsp+60h] [rbp-B8h]
  size_t Size; // [rsp+68h] [rbp-B0h]
  __int64 v30; // [rsp+70h] [rbp-A8h]
  __int64 v31; // [rsp+78h] [rbp-A0h]
  struct VIDMM_PHYSICAL_ALLOC_LEGACY *v32; // [rsp+80h] [rbp-98h]
  char v33[8]; // [rsp+90h] [rbp-88h] BYREF
  struct _KAPC_STATE v34; // [rsp+98h] [rbp-80h] BYREF
  PRKPROCESS *v35; // [rsp+C8h] [rbp-50h]

  v28 = this;
  v32 = a2;
  v31 = a3;
  Size = a4;
  v12 = a7;
  v26 = a7;
  v13 = *(_QWORD *)a2;
  v30 = v13;
  v27 = *(_QWORD *)(v13 + 48);
  if ( g_IsInternalReleaseOrDbg )
  {
    v14 = (_QWORD *)WdLogNewEntry5_WdTrace(a7);
    v14[3] = v13;
    v14[4] = a3;
    v14[5] = a4;
    WdLogGlobalForLineNumber = 1229;
    v12 = (bool *)v26;
  }
  *v12 = 0;
  if ( (*((_DWORD *)a2 + 56) & 2) == 0 )
  {
    v15 = 1;
LABEL_9:
    v18 = *(PRKPROCESS **)(v27 + 8);
    v33[0] = 0;
    v35 = v18;
    if ( (**(_DWORD **)(v13 + 392) & 8) == 0 )
    {
      VIDMM_PROCESS::SafeAttach(v18, &v34);
      v33[0] = 1;
    }
    if ( a5 )
    {
      if ( a6 )
      {
        v26 = 0LL;
        v19 = (const void *)VidMmMapViewOfAllocation((struct VIDMM_GLOBAL_ALLOC *)v13, a3, a4, &v26);
        if ( v19 )
        {
          memmove(*(void **)(*((_QWORD *)this + 1) + 45288LL), v19, a4);
          VidMmUnmapViewOfAllocation((struct VIDMM_GLOBAL_ALLOC *)v13, v26);
        }
        else
        {
          memset(*(void **)(*((_QWORD *)this + 1) + 45288LL), 0, a4);
          *(_DWORD *)(v13 + 24) |= 0x20000u;
        }
      }
      v20 = *(PMDL *)(*((_QWORD *)this + 1) + 45296LL);
      goto LABEL_23;
    }
    v21 = (struct VIDMM_GLOBAL *)*((_QWORD *)this + 1);
    if ( (*((_DWORD *)v21 + 1746) & 4) != 0 )
    {
      _InterlockedAdd(&dword_14008C754, 1u);
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 1397;
      DxgkLogInternalTriageEvent(
        0LL,
        262145LL,
        v22,
        (__int64)L"Injecting failure preventing allocation to be locked down.\n",
        1397LL,
        0LL,
        0LL,
        0LL);
    }
    else
    {
      v20 = VidMmiProbeAndLockAllocation((struct VIDMM_GLOBAL_ALLOC *)v13, a3, a4, v21);
      if ( v20 )
      {
        v15 = 0;
LABEL_23:
        *((_QWORD *)a2 + 25) = v20;
        *((_QWORD *)a2 + 27) = a4;
        *((_QWORD *)a2 + 26) = a3;
        *((_DWORD *)a2 + 56) = v15 | *((_DWORD *)a2 + 56) & 0xFFFFFFFE | 6;
        VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v33);
        return 0LL;
      }
      _InterlockedAdd(&dword_14008C754, 1u);
      WdLogSingleEntry3(6LL, v13, a3, a4);
      WdLogGlobalForLineNumber = 1410;
      DxgkLogInternalTriageEvent(
        v24,
        262145LL,
        v25,
        (__int64)L"Failed to probe and lock allocation range,                                     GlobalAllocation=0x%p, O"
                  "ffset=%d, Size=%d\n",
        v13,
        a3,
        a4,
        0LL);
    }
    VIDMM_PROCESS_AUTOATTACH::~VIDMM_PROCESS_AUTOATTACH((VIDMM_PROCESS_AUTOATTACH *)v33);
    return 3223191809LL;
  }
  if ( a3 != *((_QWORD *)a2 + 26) || a4 != *((_QWORD *)a2 + 27) )
  {
    VIDMM_GLOBAL::WaitForAllPagingEngines(*((VIDMM_GLOBAL **)this + 1), (struct VIDMM_GLOBAL_ALLOC *)v13);
    (*(void (__fastcall **)(VIDMM_APERTURE_SEGMENT *, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, char *))(*(_QWORD *)this + 88LL))(
      this,
      a2,
      (char *)a2 + 184);
    v15 = 1;
    LOBYTE(v16) = 1;
    LOBYTE(v17) = a6;
    (*(void (__fastcall **)(VIDMM_APERTURE_SEGMENT *, struct VIDMM_PHYSICAL_ALLOC_LEGACY *, __int64, __int64))(*(_QWORD *)this + 72LL))(
      this,
      a2,
      v17,
      v16);
    goto LABEL_9;
  }
  *v12 = 1;
  return 0LL;
}
