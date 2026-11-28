/*
 * XREFs of TxfCreateTxfScb @ 0x140222460
 * Callers:
 *     TxfUndoMoveAttr @ 0x140112DD0 (TxfUndoMoveAttr.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x14028CAD4 (TxfRebuildTxfStructuresForRecovery.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     TxfAllocateTxfScb @ 0x1402225E4 (TxfAllocateTxfScb.c)
 */

__int64 __fastcall TxfCreateTxfScb(__int64 a1, __int64 a2, unsigned int a3, const UNICODE_STRING *a4, int a5, int a6)
{
  __int64 i; // rbx
  int v11; // eax
  __int64 v13; // rcx
  const UNICODE_STRING *v14; // rcx

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 136), 1u);
  for ( i = *(_QWORD *)(a2 + 32); i; i = *(_QWORD *)(i + 72) )
  {
    if ( a3 == *(_DWORD *)(i + 4) )
    {
      v11 = *(_DWORD *)(i + 24);
      if ( a6 )
      {
        if ( (v11 & 0x12) != 0 && (v11 & 5) == 0 )
        {
          v13 = *(_QWORD *)(i + 56);
          if ( !v13 )
            goto LABEL_24;
          while ( *(_WORD *)(v13 + 304) )
          {
            if ( (*(_DWORD *)(v13 + 8) & 1) == 0 )
            {
              v13 = *(_QWORD *)(v13 + 32);
              if ( v13 )
                continue;
            }
            if ( !v13 )
              goto LABEL_24;
            break;
          }
          if ( (*(_DWORD *)(v13 + 8) & 0x80u) != 0 )
            v14 = (const UNICODE_STRING *)(v13 + 136);
          else
LABEL_24:
            v14 = (const UNICODE_STRING *)(i + 8);
          if ( FsRtlAreNamesEqual(v14, a4, 1u, *(PCWCH *)(a1 + 784)) )
          {
LABEL_11:
            ++*(_DWORD *)(i + 28);
            goto LABEL_12;
          }
        }
      }
      else if ( (v11 & 6) == 0
             && *(_WORD *)(i + 8) == a4->Length
             && !memcmp(*(const void **)(i + 16), a4->Buffer, *(unsigned __int16 *)(i + 8)) )
      {
        goto LABEL_11;
      }
    }
  }
  if ( !a5 )
  {
    i = TxfAllocateTxfScb(a2, a3, a4);
    if ( !i )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 136));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x284E38u);
      ExRaiseStatus(-1073741670);
    }
  }
LABEL_12:
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 136));
  return i;
}
