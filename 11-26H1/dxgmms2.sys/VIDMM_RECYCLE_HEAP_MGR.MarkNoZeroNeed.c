/*
 * XREFs of ?MarkNoZeroNeed@VIDMM_RECYCLE_HEAP_MGR@@UEAAXPEAUVIDMM_HEAP_ALLOC@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?AccessZeroTransition@VIDMM_RECYCLE_RANGE@@QEAAXXZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

void __fastcall VIDMM_RECYCLE_HEAP_MGR::MarkNoZeroNeed(VIDMM_RECYCLE_HEAP_MGR *this, struct VIDMM_HEAP_ALLOC *a2)
{
  __int64 v3; // rcx
  __int64 v4; // r8
  VIDMM_RECYCLE_RANGE *v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  char *v8; // [rsp+50h] [rbp-18h] BYREF
  char v9; // [rsp+58h] [rbp-10h]

  v9 = 0;
  v8 = (char *)this + 1328;
  if ( this == (VIDMM_RECYCLE_HEAP_MGR *)-1328LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(v3, 262146LL, v4, (__int64)L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v8);
  v5 = (VIDMM_RECYCLE_RANGE *)*((_QWORD *)a2 + 8);
  while ( 1 )
  {
    VIDMM_RECYCLE_RANGE::AccessZeroTransition(v5);
    if ( v5 == *((VIDMM_RECYCLE_RANGE **)a2 + 9) )
    {
      break;
    }
    v6 = *((_QWORD *)v5 + 15);
    v7 = *((_QWORD *)v5 + 9);
    v5 = 0LL;
    if ( v6 != v7 + 72 )
    {
      v5 = (VIDMM_RECYCLE_RANGE *)(v6 - 120);
    }
  }
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&v8);
}
