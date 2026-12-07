/*
 * XREFs of ?FreeGlobal@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@PEAX_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?Decommit@VIDMM_RECYCLE_MULTIRANGE@@QEAAXXZ
 *     ?IsOverLimits@VIDMM_RECYCLE_HEAP_MGR@@SA_NXZ
 *     ?ProcessDebounceListsGlobally@VIDMM_RECYCLE_HEAP_MGR@@SAX_N@Z
 *     ?SafeAttach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     ?SafeDetach@VIDMM_PROCESS@@QEAAXPEAU_KAPC_STATE@@@Z
 *     __security_check_cookie
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_RECYCLE_HEAP_MGR::FreeGlobal(VIDMM_RECYCLE_HEAP_MGR *this, struct VIDMM_HEAP_ALLOC *a2, void *a3)
{
  __int64 v5; // rcx
  __int64 v6; // r8
  VIDMM_PROCESS *v7; // rcx
  char *v8; // [rsp+50h] [rbp-68h] BYREF
  char v9; // [rsp+58h] [rbp-60h]
  char v10; // [rsp+60h] [rbp-58h]
  struct _KAPC_STATE v11; // [rsp+68h] [rbp-50h] BYREF
  PRKPROCESS *v12; // [rsp+98h] [rbp-20h]

  v10 = 0;
  v12 = (PRKPROCESS *)*((_QWORD *)this + 1);
  VIDMM_PROCESS::SafeAttach(v12, &v11);
  v10 = 1;
  v8 = (char *)this + 1328;
  v9 = 0;
  if ( this == (VIDMM_RECYCLE_HEAP_MGR *)-1328LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(v5, 262146LL, v6, (__int64)L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v8);
  *(_QWORD *)(*((_QWORD *)this + 1) + 176LL) += *((_QWORD *)a2 + 4) - *((_QWORD *)a2 + 5);
  VIDMM_RECYCLE_MULTIRANGE::Decommit(a2);
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&v8);
  if ( VIDMM_RECYCLE_HEAP_MGR::IsOverLimits() )
  {
    VIDMM_RECYCLE_HEAP_MGR::ProcessDebounceListsGlobally(1);
  }
  if ( v10 )
  {
    VIDMM_PROCESS::SafeDetach(v7, &v11);
  }
}
