/*
 * XREFs of ?LockHeapAllocation@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAUVIDMM_HEAP_ALLOC@@PEAUVIDMM_GLOBAL_ALLOC@@_K2W4_LOCK_OPERATION@@PEAVVIDMM_GLOBAL@@_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Lock@VIDMM_RECYCLE_MULTIRANGE@@QEAAJPEBUVIDMM_GLOBAL_ALLOC@@_K1W4_LOCK_OPERATION@@PEAVVIDMM_GLOBAL@@@Z
 *     ?ProcessDebounceListsGlobally@VIDMM_RECYCLE_HEAP_MGR@@SAX_N@Z
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall VIDMM_RECYCLE_HEAP_MGR::LockHeapAllocation(
        VIDMM_RECYCLE_HEAP_MGR *this,
        struct VIDMM_HEAP_ALLOC *a2,
        struct VIDMM_GLOBAL_ALLOC *a3,
        __int64 a4,
        unsigned __int64 a5,
        enum _LOCK_OPERATION a6,
        struct VIDMM_GLOBAL *a7)
{
  struct DXGFASTMUTEX *v7; // rdi
  __int64 v11; // rcx
  __int64 v12; // r8
  int v13; // ebx
  enum _LOCK_OPERATION v15; // [rsp+20h] [rbp-58h]
  enum _LOCK_OPERATION v16; // [rsp+20h] [rbp-58h]
  char *v17; // [rsp+50h] [rbp-28h] BYREF
  char v18; // [rsp+58h] [rbp-20h]

  v7 = (VIDMM_RECYCLE_HEAP_MGR *)((char *)this + 1328);
  v18 = 0;
  v17 = (char *)this + 1328;
  if ( this == (VIDMM_RECYCLE_HEAP_MGR *)-1328LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(
      v11,
      262146LL,
      v12,
      (__int64)L"m_pMutex != NULL",
      622LL,
      (__int64)v7,
      (__int64)v7,
      (__int64)v7);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v17);
  v13 = VIDMM_RECYCLE_MULTIRANGE::Lock(a2, a3, a4, a5, v15, a7);
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&v17);
  if ( v13 < 0 )
  {
    VIDMM_RECYCLE_HEAP_MGR::ProcessDebounceListsGlobally(0);
    DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)&v17, v7, 1);
    DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v17);
    v13 = VIDMM_RECYCLE_MULTIRANGE::Lock(a2, a3, a4, a5, v16, a7);
    DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&v17);
  }
  return (unsigned int)v13;
}
