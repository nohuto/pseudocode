/*
 * XREFs of TxfCreateTxfScb
 * Callers:
 *     NtfsOpenAttributeInExistingFile
 *     TxfRebuildTxfStructuresForRecovery
 *     TxfUndoMoveAttr
 * Callees:
 *     memcmp
 *     NtfsStatusTraceAndDebugInternal
 *     TxfAllocateTxfScb
 */

_DWORD *__fastcall TxfCreateTxfScb(__int64 a1, __int64 a2, int a3, UNICODE_STRING *a4, int a5, int a6)
{
  _DWORD *i; // rbx
  int v11; // eax
  __int64 v13; // rcx
  const UNICODE_STRING *v14; // rcx

  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 136), 1u);
  for ( i = *(_DWORD **)(a2 + 32); i; i = (_DWORD *)*((_QWORD *)i + 9) )
  {
    if ( a3 == i[1] )
    {
      v11 = i[6];
      if ( a6 )
      {
        if ( (v11 & 0x12) != 0 && (v11 & 5) == 0 )
        {
          v13 = *((_QWORD *)i + 7);
          if ( !v13 )
          {
            goto LABEL_24;
          }
          while ( *(_WORD *)(v13 + 304) )
          {
            if ( (*(_DWORD *)(v13 + 8) & 1) == 0 )
            {
              v13 = *(_QWORD *)(v13 + 32);
              if ( v13 )
              {
                continue;
              }
            }
            if ( !v13 )
            {
              goto LABEL_24;
            }
            break;
          }
          if ( (*(_DWORD *)(v13 + 8) & 0x80u) != 0 )
          {
            v14 = (const UNICODE_STRING *)(v13 + 136);
          }
          else
          {
LABEL_24:
            v14 = (const UNICODE_STRING *)(i + 2);
          }
          if ( FsRtlAreNamesEqual(v14, a4, 1u, *(PCWCH *)(a1 + 784)) )
          {
LABEL_11:
            ++i[7];
            goto LABEL_12;
          }
        }
      }
      else if ( (v11 & 6) == 0
             && *((_WORD *)i + 4) == a4->Length
             && !memcmp(*((const void **)i + 2), a4->Buffer, *((unsigned __int16 *)i + 4)) )
      {
        goto LABEL_11;
      }
    }
  }
  if ( !a5 )
  {
    i = TxfAllocateTxfScb(a2, a3, (const void **)a4);
    if ( !i )
    {
      ExReleaseResourceLite(*(PERESOURCE *)(a2 + 136));
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x284E38u);
      }
      ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
    }
  }
LABEL_12:
  ExReleaseResourceLite(*(PERESOURCE *)(a2 + 136));
  return i;
}
