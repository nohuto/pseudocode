/*
 * XREFs of ?GetPfnArray@VIDMM_RECYCLE_HEAP_MGR@@UEBAPEB_KPEBUVIDMM_HEAP_ALLOC@@_K1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     DxgkLogInternalTriageEvent
 */

const unsigned __int64 *__fastcall VIDMM_RECYCLE_HEAP_MGR::GetPfnArray(
        VIDMM_RECYCLE_HEAP_MGR *this,
        const struct VIDMM_HEAP_ALLOC *a2,
        __int64 a3)
{
  __int64 v3; // rbx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rax
  __int64 v9; // rdx
  char *v11; // [rsp+50h] [rbp-18h] BYREF
  char v12; // [rsp+58h] [rbp-10h]

  v3 = 0LL;
  v11 = (char *)this + 1328;
  v12 = 0;
  if ( this == (VIDMM_RECYCLE_HEAP_MGR *)-1328LL )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 622;
    DxgkLogInternalTriageEvent(v6, 262146LL, v7, (__int64)L"m_pMutex != NULL", 622LL, 0LL, 0LL, 0LL);
  }
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)&v11);
  v8 = *((_QWORD *)a2 + 10);
  v9 = *(_QWORD *)(v8 + 120);
  if ( v9 )
  {
    v3 = v9 + 8 * ((unsigned __int64)(a3 + *((_QWORD *)a2 + 6) - *(_QWORD *)(v8 + 40)) >> 12);
  }
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)&v11);
  return (const unsigned __int64 *)v3;
}
