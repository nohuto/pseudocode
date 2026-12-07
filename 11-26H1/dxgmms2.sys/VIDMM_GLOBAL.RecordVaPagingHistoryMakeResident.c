/*
 * XREFs of ?RecordVaPagingHistoryMakeResident@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@E_K@Z
 * Callers:
 *     ?MakeResident@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAPEAUVIDMM_MULTI_ALLOC@@_KKPEA_K3@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryMakeResident(
        VIDMM_GLOBAL *this,
        struct VIDMM_PAGING_QUEUE *a2,
        struct VIDMM_ALLOC *a3,
        char a4,
        unsigned __int64 a5)
{
  unsigned __int64 *v6; // rbp
  LARGE_INTEGER *v10; // rax
  LONGLONG *v11; // r8
  LONGLONG v12; // rax

  v6 = (unsigned __int64 *)((char *)this + 41160);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v6, 0);
  v6[1] = (unsigned __int64)KeGetCurrentThread();
  v10 = operator new(48, (VIDMM_GLOBAL *)((char *)this + 41184), 0xBu, 0);
  v11 = (LONGLONG *)v10;
  if ( v10 )
  {
    LOBYTE(v10[4].LowPart) = a4;
    v10[1].QuadPart = (LONGLONG)a2;
    v10[2].QuadPart = (LONGLONG)a3;
    v10[5].QuadPart = a5 & -(__int64)(a4 != 0);
    v12 = *((_QWORD *)a3 + 2);
    if ( v12 )
    {
      v12 = *(_QWORD *)(v12 + 32);
    }
    v11[3] = v12;
    *v11 = 0LL;
    if ( a2 )
    {
      *v11 = *(_QWORD *)(*(_QWORD *)(*((_QWORD *)a2 + 12) + 8LL) + 16LL);
    }
  }
  v6[1] = 0LL;
  ExReleasePushLockExclusiveEx(v6, 0);
  KeLeaveCriticalRegion();
}
