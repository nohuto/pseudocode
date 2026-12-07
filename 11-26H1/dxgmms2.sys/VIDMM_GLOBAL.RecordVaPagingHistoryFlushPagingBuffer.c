/*
 * XREFs of ?RecordVaPagingHistoryFlushPagingBuffer@VIDMM_GLOBAL@@QEAAXPEAU_VIDSCH_PAGING_DATA@@K@Z
 * Callers:
 *     ?FlushPagingBufferInternal@VIDMM_GLOBAL@@QEAAXKEP6AXPEAX@Z0EE@Z
 * Callees:
 *     ??2@YAPEAX_KPEAVDXGK_LOG@@II@Z
 */

void __fastcall VIDMM_GLOBAL::RecordVaPagingHistoryFlushPagingBuffer(
        VIDMM_GLOBAL *this,
        struct _VIDSCH_PAGING_DATA *a2,
        ULONG a3)
{
  unsigned __int64 *v4; // rsi
  LARGE_INTEGER *v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0

  v4 = (unsigned __int64 *)((char *)this + 41160);
  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(v4, 0);
  v4[1] = (unsigned __int64)KeGetCurrentThread();
  v7 = operator new(88, (VIDMM_GLOBAL *)((char *)this + 41184), 8u, 0);
  if ( v7 )
  {
    v8 = *((_OWORD *)a2 + 1);
    *(_OWORD *)&v7->LowPart = *(_OWORD *)a2;
    v7[10].LowPart = a3;
    v9 = *((_OWORD *)a2 + 2);
    *(_OWORD *)&v7[2].LowPart = v8;
    v10 = *((_OWORD *)a2 + 3);
    *(_OWORD *)&v7[4].LowPart = v9;
    v11 = *((_OWORD *)a2 + 4);
    *(_OWORD *)&v7[6].LowPart = v10;
    *(_OWORD *)&v7[8].LowPart = v11;
  }
  v4[1] = 0LL;
  ExReleasePushLockExclusiveEx(v4, 0);
  KeLeaveCriticalRegion();
}
