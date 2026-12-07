/*
 * XREFs of ?LockHeapAllocation@VIDMM_EXISTINGSYSMEM_HEAP@@UEAAJPEAUVIDMM_HEAP_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_GLOBAL@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?VidMmValidateLockedPages@@YAJPEAVVIDMM_LOCKED_PAGE_HISTORY@@T_LARGE_INTEGER@@PEBU_MDL@@_KPEBUVIDMM_GLOBAL_ALLOC@@@Z
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall VIDMM_EXISTINGSYSMEM_HEAP::LockHeapAllocation(
        VIDMM_EXISTINGSYSMEM_HEAP *this,
        struct VIDMM_HEAP_ALLOC *a2,
        struct VIDMM_GLOBAL_ALLOC *a3,
        __int64 a4,
        unsigned __int64 Length,
        LOCK_OPERATION Operation,
        struct VIDMM_GLOBAL *a7,
        bool a8)
{
  __int64 v10; // rcx
  PMDL Mdl; // rbx
  __int64 v12; // r8
  __int64 v13; // rcx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v17; // rcx
  __int64 v18; // r8
  unsigned int v19; // esi
  int v20; // [rsp+50h] [rbp-28h] BYREF
  __int64 v21; // [rsp+58h] [rbp-20h]
  char v22; // [rsp+60h] [rbp-18h]

  Mdl = IoAllocateMdl((PVOID)(a4 + *((_QWORD *)a2 + 1)), Length, 0, 0, 0LL);
  if ( Mdl )
  {
    v20 = -1;
    v21 = 0LL;
    if ( (qword_14008C010 & 2) != 0 )
    {
      v22 = 1;
      v20 = 8000;
      if ( (byte_14008C2C2 & 1) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v10, &EventProfilerEnter, v12, 8000);
      }
    }
    else
    {
      v22 = 0;
    }
    DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v20, 8000LL);
    MmProbeAndLockPages(Mdl, 0, Operation);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v20);
    if ( v22 && (byte_14008C2C2 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v13, &EventProfilerExit, v14, v20);
    }
    if ( (int)VidMmValidateLockedPages(
                (struct VIDMM_GLOBAL *)((char *)a7 + 45272),
                *(union _LARGE_INTEGER *)(*((_QWORD *)a7 + 3) + 2512LL),
                Mdl,
                v15,
                a3) >= 0 )
    {
      if ( a8 )
      {
        *((_QWORD *)a2 + 3) = Mdl;
      }
      else
      {
        *((_QWORD *)a2 + 2) = Mdl;
      }
      return 0LL;
    }
    v19 = -1071775487;
  }
  else
  {
    _InterlockedIncrement((volatile signed __int32 *)&gVidMmLowResourceAccumulated);
    WdLogSingleEntry0(6LL);
    WdLogGlobalForLineNumber = 149;
    DxgkLogInternalTriageEvent(
      v17,
      262145LL,
      v18,
      (__int64)L"Failed to allocate memory for Mdl.\n",
      149LL,
      0LL,
      0LL,
      0LL);
    v19 = -1073741801;
  }
  if ( Mdl )
  {
    if ( (Mdl->MdlFlags & 2) != 0 )
    {
      MmUnlockPages(Mdl);
    }
    IoFreeMdl(Mdl);
  }
  return v19;
}
