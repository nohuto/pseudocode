/*
 * XREFs of TxfCurrentCommittedVersion @ 0x140031E80
 * Callers:
 *     TxfInitializeStreamIsoInfo @ 0x1400FBFAC (TxfInitializeStreamIsoInfo.c)
 *     NtfsOpenAttributeInExistingFile @ 0x1401D5830 (NtfsOpenAttributeInExistingFile.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCurrentCommittedVersion(__int64 a1, char a2, char a3)
{
  __int64 v6; // rbx

  if ( !a1 )
    return 0LL;
  if ( !a2 )
    ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL), 1u);
  v6 = *(_QWORD *)(a1 + 56);
  if ( v6 )
  {
    while ( *(_WORD *)(v6 + 304) )
    {
      if ( (*(_DWORD *)(v6 + 8) & 1) == 0 )
      {
        v6 = *(_QWORD *)(v6 + 32);
        if ( v6 )
          continue;
      }
      if ( !v6 )
        goto LABEL_5;
      break;
    }
    if ( a3 )
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 4));
  }
LABEL_5:
  if ( !a2 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a1 + 64) + 136LL));
  return v6;
}
