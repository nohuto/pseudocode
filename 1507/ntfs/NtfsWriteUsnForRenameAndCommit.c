/*
 * XREFs of NtfsWriteUsnForRenameAndCommit @ 0x1C00DA188
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00D9600 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00DAD40 (NtfsRenameLinkInDir.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnForRenameAndCommit(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v7; // edx
  __int64 result; // rax
  NTSTATUS v9; // edx

  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0LL, 0LL, a3);
  if ( *(_QWORD *)(a1 + 200) )
    NtfsWriteUsnJournalChanges(a1);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0LL, 0LL, a4);
  if ( *(_QWORD *)(a1 + 200) )
    NtfsWriteUsnJournalChanges(a1);
  v7 = *(_DWORD *)(a1 + 16);
  if ( v7 < 0 )
    NtfsRaiseStatusInternal(a1, v7, 0, 0, 0LL);
  result = NtfsCheckpointCurrentTransaction(a1);
  v9 = *(_DWORD *)(a1 + 16);
  if ( v9 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v9, 997502);
    NtfsRaiseStatusInternal(a1, *(_DWORD *)(a1 + 16), 0, 0, 997502LL);
  }
  return result;
}
