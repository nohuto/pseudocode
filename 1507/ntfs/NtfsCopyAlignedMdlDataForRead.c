/*
 * XREFs of NtfsCopyAlignedMdlDataForRead @ 0x1C0034AD0
 * Callers:
 *     NtfsMasterIrpAsyncCompletionRoutine @ 0x1C0006EC0 (NtfsMasterIrpAsyncCompletionRoutine.c)
 *     NtfsMasterIrpSyncCompletionRoutine @ 0x1C001D170 (NtfsMasterIrpSyncCompletionRoutine.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsCopyAlignedMdlDataForRead(__int64 a1)
{
  __int64 v2; // r10
  __int64 v3; // rdi
  __int64 v4; // rbp
  __int64 v5; // rsi
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // r9
  __int64 v9; // rcx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // rdx
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rsi
  int v15; // eax
  size_t v16; // r8

  v2 = *(_QWORD *)(a1 + 16);
  v3 = *(_QWORD *)(a1 + 32);
  v4 = *(unsigned int *)(a1 + 40);
  v5 = v3 & -*(_DWORD *)(a1 + 44);
  v6 = -*(_DWORD *)(a1 + 44) & (unsigned __int64)(v3 + v4 + *(_DWORD *)(a1 + 44) - 1);
  if ( (*(_BYTE *)(v2 + 10) & 5) != 0 )
    v7 = *(_QWORD *)(v2 + 24);
  else
    v7 = (unsigned __int64)MmMapLockedPagesSpecifyCache(
                             (PMDL)v2,
                             0,
                             MmCached,
                             0LL,
                             0,
                             ((*(_BYTE *)(v2 + 10) & 0x40) != 0 ? 32 : 16) | 0x40000000u);
  if ( !v7 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 796895);
    return 3221225626LL;
  }
  v9 = v7 - v3;
  v10 = v7 + v4;
  v11 = v5 + v9;
  v12 = v6 + v11 - v5;
  if ( v11 >= v7 )
    v13 = 0LL;
  else
    v13 = ((v11 & 0xFFF) - v11 + v7 + 4095) >> 12;
  if ( v12 <= v10 )
  {
    v14 = 0LL;
LABEL_16:
    if ( v13 )
    {
      v15 = v7 & 0xFFF;
      if ( (v7 & 0xFFF) != 0 )
      {
        v16 = (unsigned int)v4;
        if ( 4096 - v15 < (unsigned int)v4 )
          v16 = (unsigned int)(4096 - v15);
        memmove((void *)v7, (const void *)((v13 << 12) + (v7 & 0xFFF) + *(_QWORD *)(a1 + 8) - 4096LL), v16);
      }
    }
    goto LABEL_21;
  }
  v14 = (v12 + (v10 & 0xFFF) - v10 + 4095) >> 12;
  if ( v13 )
  {
    if ( (v10 & 0xFFFFFFFFFFFFF000uLL) < v7 )
      --v14;
    goto LABEL_16;
  }
LABEL_21:
  if ( v14 && (v10 & 0xFFF) != 0 )
  {
    if ( (v10 & 0xFFF) < (unsigned int)v4 )
      LODWORD(v4) = v10 & 0xFFF;
    memmove(
      (void *)(v10 - (unsigned int)v4),
      (const void *)(*(_QWORD *)(a1 + 8) + (v13 << 12) + (v10 & 0xFFF) - (unsigned int)v4),
      (unsigned int)v4);
  }
  return 0LL;
}
