/*
 * XREFs of ?GetDefaultMapping@VIDMM_RECYCLE_HEAP_MGR@@QEAAPEAXPEAUVIDMM_HEAP_ALLOC@@@Z
 * Callers:
 *     ?AllocateLocal@VIDMM_RECYCLE_HEAP_MGR@@UEAAJPEAUVIDMM_HEAP_ALLOC@@_NPEAPEAX2@Z
 * Callees:
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?GetVirtualAddress@VIDMM_RECYCLE_MULTIRANGE@@QEAAPEAXXZ
 *     DxgkLogInternalTriageEvent
 */

void *__fastcall VIDMM_RECYCLE_HEAP_MGR::GetDefaultMapping(VIDMM_RECYCLE_HEAP_MGR *this, struct VIDMM_HEAP_ALLOC *a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  void *VirtualAddress; // rbx
  char *v7; // [rsp+50h] [rbp-18h] BYREF
  char v8; // [rsp+58h] [rbp-10h]

  v8 = 0;
  v7 = (char *)this + 1328;
  if ( this == (VIDMM_RECYCLE_HEAP_MGR *)-1328LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(v3, 262146LL, v4, (__int64)L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v7);
  VirtualAddress = VIDMM_RECYCLE_MULTIRANGE::GetVirtualAddress(a2);
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&v7);
  return VirtualAddress;
}
