/*
 * XREFs of ?Lock@VIDMM_RECYCLE_RANGE@@QEAAJPEBUVIDMM_GLOBAL_ALLOC@@W4_LOCK_OPERATION@@PEAVVIDMM_GLOBAL@@@Z
 * Callers:
 *     ?Lock@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEBUVIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_GLOBAL@@@Z
 * Callees:
 *     ?LockRange@VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW@@QEAAJPEBUVIDMM_GLOBAL_ALLOC@@W4_LOCK_OPERATION@@PEAVVIDMM_GLOBAL@@_K3@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?PushProfilerEntry@DXGETWPROFILER_BASE@@QEAAXW4_DXGKETW_PROFILER_TYPE@@@Z
 *     ?RemoveFromDebounce@VIDMM_RECYCLE_HEAP_MGR@@QEAAXPEAVVIDMM_RECYCLE_RANGE@@@Z
 *     ?Transition@VIDMM_RECYCLE_RANGE@@QEAAXW4VIDMM_RECYCLE_RANGE_STATE@@@Z
 *     McTemplateK0q_EtwWriteTransfer
 */

// write access to const memory has been detected, the output may be wrong!
__int64 __fastcall VIDMM_RECYCLE_RANGE::Lock(
        VIDMM_RECYCLE_RANGE *this,
        const struct VIDMM_GLOBAL_ALLOC *a2,
        enum _LOCK_OPERATION a3,
        struct VIDMM_GLOBAL *a4)
{
  __int64 v4; // r8
  __int64 v8; // rcx
  VIDMM_RECYCLE_HEAP_MGR *v9; // rcx
  enum _LOCK_OPERATION v11; // r8d
  __int64 v12; // rcx
  __int64 v13; // r8
  int v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h]
  char v16; // [rsp+40h] [rbp-10h]

  v4 = *((int *)this + 16);
  v8 = (unsigned int)(*((_DWORD *)this + 16) - 1);
  if ( (_DWORD)v8 )
  {
    v9 = (VIDMM_RECYCLE_HEAP_MGR *)(unsigned int)(v8 - 1);
    if ( !(_DWORD)v9 )
    {
      ++*((_DWORD *)this + 23);
      return 0LL;
    }
    if ( (_DWORD)v9 == 1 )
    {
      VIDMM_RECYCLE_HEAP_MGR::RemoveFromDebounce(v9, this);
      ++*((_DWORD *)this + 23);
      VIDMM_RECYCLE_RANGE::Transition((__int64)this, 2);
      return 0LL;
    }
    g_DxgMmsBugcheckExportIndex = 1;
    WdLogSingleEntry5(0LL, 270LL, 52LL, 2LL, v4, 0LL);
    WdLogGlobalForLineNumber = 217;
    goto LABEL_18;
  }
  v14 = -1;
  v15 = 0LL;
  if ( (qword_14008C010 & 2) != 0 )
  {
    v16 = 1;
    v14 = 8000;
    if ( (byte_14008C2C2 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v8, &EventProfilerEnter, v4, 8000);
    }
  }
  else
  {
    v16 = 0;
  }
  DXGETWPROFILER_BASE::PushProfilerEntry((__int64)&v14, 8000LL);
  LODWORD(a4) = VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW::LockRange(
                  (VIDMM_RECYCLE_HEAP_PHYSICAL_VIEW *)(*((_QWORD *)this + 9) + 88LL),
                  a2,
                  v11,
                  a4,
                  *((_BYTE **)this + 4),
                  *((_BYTE **)this + 5));
  if ( (int)a4 < 0 )
  {
LABEL_18:
    WdLogSingleEntry3(
      3LL,
      (__int64)this,
      (__int64)a2,
      *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)this + 9) + 32LL) + 8LL) + 8LL) + 16LL));
    WdLogGlobalForLineNumber = 1414;
    goto LABEL_10;
  }
  ++*((_DWORD *)this + 23);
  VIDMM_RECYCLE_RANGE::Transition((__int64)this, 2);
LABEL_10:
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v14);
  if ( v16 )
  {
    if ( (byte_14008C2C2 & 1) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v14);
    }
  }
  return (unsigned int)a4;
}
