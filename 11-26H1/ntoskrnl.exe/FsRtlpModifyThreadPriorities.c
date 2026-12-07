/*
 * XREFs of FsRtlpModifyThreadPriorities
 * Callers:
 *     FsRtlpAcknowledgeOplockBreak
 *     FsRtlpAcknowledgeOplockBreakByCacheFlags
 *     FsRtlpCancelExclusiveIrp
 *     FsRtlpOpBatchBreakClosePending
 *     FsRtlpOplockBreakByCacheFlags
 *     FsRtlpOplockBreakNotify
 *     FsRtlpOplockBreakToII
 *     FsRtlpOplockBreakToNone
 *     FsRtlpOplockCleanup
 *     FsRtlpRemoveAndCompleteRHIrp
 *     FsRtlUninitializeOplock
 * Callees:
 *     FsRtlpDoBoost
 *     PsBoostThreadIoEx
 */

void __fastcall FsRtlpModifyThreadPriorities(__int64 a1, __int64 a2, char a3)
{
  struct _KTHREAD *CurrentThread; // rbp
  _DWORD *v6; // rcx
  _BYTE *v7; // r9
  __int64 *i; // rdi

  if ( a3 )
  {
    CurrentThread = KeGetCurrentThread();
    v6 = *(_DWORD **)(a1 + 24);
    if ( v6 )
    {
      v7 = (_BYTE *)(a1 + 144);
    }
    else
    {
      if ( !a2 || (v6 = *(_DWORD **)(a2 + 40)) == 0LL )
      {
        for ( i = *(__int64 **)(a1 + 72); i != (__int64 *)(a1 + 72); i = (__int64 *)*i )
        {
          FsRtlpDoBoost(
            (_DWORD *)i[5],
            (__int64)CurrentThread,
            (_BYTE *)(a1 + 32),
            (_BYTE *)i + 48,
            (struct _SINGLE_LIST_ENTRY *)a1);
        }
        return;
      }
      v7 = (_BYTE *)(a2 + 48);
    }
    FsRtlpDoBoost(v6, (__int64)CurrentThread, (_BYTE *)(a1 + 32), v7, (struct _SINGLE_LIST_ENTRY *)a1);
    return;
  }
  if ( a2 )
  {
    if ( (*(_DWORD *)(a2 + 48) & 0x20) != 0 )
    {
      PsBoostThreadIoEx(*(LegacyAutoBoost **)(a2 + 40), 1, 1, (struct _SINGLE_LIST_ENTRY *)a1);
      *(_DWORD *)(a2 + 48) &= ~0x20u;
    }
  }
  else if ( (*(_DWORD *)(a1 + 144) & 0x20) != 0 )
  {
    PsBoostThreadIoEx(*(LegacyAutoBoost **)(a1 + 24), 1, 1, (struct _SINGLE_LIST_ENTRY *)a1);
    *(_DWORD *)(a1 + 144) &= ~0x20u;
  }
}
