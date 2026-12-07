/*
 * XREFs of ?VidMmiProbeAndLockAllocation@@YAPEAU_MDL@@PEAUVIDMM_GLOBAL_ALLOC@@_K1PEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ?EnsureLockedPages@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_LOCAL_ALLOC@@_K1@Z
 *     ?LockAllocationRange@VIDMM_APERTURE_SEGMENT@@UEAAJPEAUVIDMM_PHYSICAL_ALLOC_LEGACY@@_K1_N2PEA_N@Z
 *     ?LockHeapAllocation@VIDMM_PROCESS_HEAP@@UEAAJPEAUVIDMM_HEAP_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_GLOBAL@@_N@Z
 *     ?VidMmiEnsureSystemCommitMdl@@YAJPEAVVIDMM_SEGMENT@@PEAUVIDMM_GLOBAL_ALLOC@@@Z
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?VidMmiAllocateMdl@@YAPEAU_MDL@@PEAX_K@Z
 *     ?VidMmMapViewOfAllocation@@YAPEAXPEAUVIDMM_GLOBAL_ALLOC@@_K1PEAPEAX@Z
 *     ?VidMmUnmapViewOfAllocation@@YAXPEAUVIDMM_GLOBAL_ALLOC@@PEAX@Z
 *     ?VidMmValidateLockedPages@@YAJPEAVVIDMM_LOCKED_PAGE_HISTORY@@T_LARGE_INTEGER@@PEBU_MDL@@_KPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0_EtwWriteTransfer
 *     McTemplateK0dq_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 */

PMDL __fastcall VidMmiProbeAndLockAllocation(
        struct VIDMM_GLOBAL_ALLOC *a1,
        __int64 a2,
        SIZE_T a3,
        struct VIDMM_GLOBAL *a4)
{
  PMDL Mdl; // rdi
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  const void *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax
  const wchar_t *v15; // r9
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // r8
  LOCK_OPERATION v20; // esi
  __int64 v21; // rcx
  __int64 v22; // r8
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  struct VIDMM_GLOBAL_ALLOC *v27; // [rsp+20h] [rbp-78h]
  void *v28[2]; // [rsp+50h] [rbp-48h] BYREF
  int v29; // [rsp+60h] [rbp-38h] BYREF
  __int64 v30; // [rsp+68h] [rbp-30h]
  char v31; // [rsp+70h] [rbp-28h]

  v28[0] = 0LL;
  Mdl = 0LL;
  v8 = VidMmMapViewOfAllocation(a1, a2, a3, v28);
  v11 = (const void *)v8;
  if ( !v8 )
  {
    if ( (byte_14008C2C1 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v9, &EventPerformanceWarning, v10, 14);
    }
    _InterlockedIncrement(&dword_14008C87C);
    WdLogSingleEntry0(6LL);
    v14 = 1124LL;
    v15 = L"Failed to map a view of allocation";
    goto LABEL_5;
  }
  Mdl = VidMmiAllocateMdl(v8, a3);
  v28[1] = Mdl;
  if ( !Mdl )
  {
    _InterlockedIncrement((volatile signed __int32 *)&gVidMmLowResourceAccumulated);
    WdLogSingleEntry0(6LL);
    v14 = 1136LL;
    v15 = L"Failed to allocate memory for Mdl.\n";
LABEL_5:
    WdLogGlobalForLineNumber = v14;
    DxgkLogInternalTriageEvent(v12, 262145LL, v13, (__int64)v15, v14, 0LL, 0LL, 0LL);
LABEL_28:
    if ( Mdl )
    {
      if ( (Mdl->MdlFlags & 2) != 0 )
      {
        MmUnlockPages(Mdl);
      }
      ExFreePoolWithTag(Mdl, 0);
    }
    if ( v28[0] )
    {
      VidMmUnmapViewOfAllocation(a1, v28[0]);
    }
    return 0LL;
  }
  v29 = -1;
  v30 = 0LL;
  if ( (qword_14008C010 & 2) != 0 )
  {
    v31 = 1;
    v29 = 8000;
    if ( (byte_14008C2C2 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v16, &EventProfilerEnter, v17, 8000);
    }
  }
  else
  {
    v31 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v29, 8000LL);
  if ( g_Feature_Largify64KBPrototype && (byte_14008C2C1 & 1) != 0 )
  {
    LODWORD(v27) = (_DWORD)v11;
    McTemplateK0dq_EtwWriteTransfer(v18, &VidMmUpgradeAllocationProbeAndLockChunkStart, v19, a3, (__int64)v27);
  }
  v20 = ~(unsigned __int8)(*((_DWORD *)a1 + 6) >> 6) & 2;
  if ( (*((_DWORD *)a1 + 6) & 0x100) != 0 && MmIsUserAddress(v11) )
  {
    v20 = IoReadAccess;
  }
  MmProbeAndLockPages(Mdl, 0, v20);
  if ( g_Feature_Largify64KBPrototype && (byte_14008C2C1 & 1) != 0 )
  {
    McTemplateK0_EtwWriteTransfer(v21, &VidMmUpgradeAllocationProbeAndLockChunkEnd, v22);
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v29);
  if ( v31 && (byte_14008C2C2 & 1) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v23, &EventProfilerExit, v24, v29);
  }
  if ( (int)VidMmValidateLockedPages(
              (struct VIDMM_GLOBAL *)((char *)a4 + 45272),
              *(union _LARGE_INTEGER *)(*((_QWORD *)a4 + 3) + 2512LL),
              Mdl,
              v25,
              a1) < 0 )
  {
    goto LABEL_28;
  }
  if ( v28[0] )
  {
    VidMmUnmapViewOfAllocation(a1, v28[0]);
  }
  return Mdl;
}
