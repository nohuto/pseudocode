/*
 * XREFs of ?ForceDiscardOffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 * Callers:
 *     ?ForceDecommitOffer@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_ALLOC@@@Z
 *     ?ReclaimOneAllocation@VIDMM_GLOBAL@@QEAAJPEAUVIDMM_PAGING_QUEUE@@PEAUVIDMM_ALLOC@@PEA_KPEAW4_D3DDDI_RECLAIM_RESULT@@@Z
 * Callees:
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1DXGAUTOMUTEX@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?DiscardOfferedAllocation@VIDMM_GLOBAL@@QEAA_NPEAUVIDMM_GLOBAL_ALLOC@@@Z
 *     ?FlushPendingAllocationAccess@VIDMM_GLOBAL@@QEAAXPEAUVIDMM_GLOBAL_ALLOC@@PEAUVIDMM_ALLOC@@E@Z
 *     ?QueueDeferredCommand@VIDMM_GLOBAL@@QEAAJAEAUVIDMM_PAGING_QUEUE@@PEAU_VIDMM_DEFERRED_COMMAND@@_NPEA_K@Z
 *     memset
 */

void __fastcall VIDMM_GLOBAL::ForceDiscardOffer(VIDMM_GLOBAL *this, __int64 **a2)
{
  __int64 v4; // rbx
  VIDMM_GLOBAL *v5; // rcx
  struct VIDMM_PAGING_QUEUE *v6; // r15
  char v7; // si
  _BYTE v8[16]; // [rsp+30h] [rbp-88h] BYREF
  _QWORD v9[12]; // [rsp+40h] [rbp-78h] BYREF

  if ( g_IsInternalReleaseOrDbg )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(this) + 24) = a2;
    WdLogGlobalForLineNumber = 7180;
  }
  v4 = **a2;
  v5 = (VIDMM_GLOBAL *)a2[1][10];
  v6 = (struct VIDMM_PAGING_QUEUE *)*((_QWORD *)v5 + 4 * ((*(_DWORD *)(*(_QWORD *)v4 + 60LL) >> 2) & 0x3F));
  if ( *((int *)a2[12] + 3) > 0 )
  {
    VIDMM_GLOBAL::FlushPendingAllocationAccess(v5, (struct VIDMM_GLOBAL_ALLOC *)**a2, 0LL, 0);
  }
  v7 = 0;
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v8, (struct DXGFASTMUTEX *const)(v4 + 136), 1);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v8);
  if ( (*(_DWORD *)(*(_QWORD *)v4 + 64LL) & 1) != 0 )
  {
    v7 = 1;
  }
  else
  {
    VIDMM_GLOBAL::DiscardOfferedAllocation(this, (struct VIDMM_GLOBAL_ALLOC *)v4);
  }
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v8);
  if ( v7 )
  {
    memset(v9, 0, 0x58uLL);
    v9[1] = a2[1];
    LODWORD(v9[0]) = 211;
    v9[4] = v4;
    VIDMM_GLOBAL::QueueDeferredCommand(
      (struct VIDMM_WORKER_THREAD **)this,
      v6,
      (struct _VIDMM_DEFERRED_COMMAND *)v9,
      1,
      0LL);
  }
  DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v8, (struct DXGFASTMUTEX *const)(v4 + 136), 1);
  DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v8);
  DXGAUTOMUTEX::~DXGAUTOMUTEX((DXGAUTOMUTEX *)v8);
}
