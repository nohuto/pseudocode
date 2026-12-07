/*
 * XREFs of FsFilterPerformCompletionCallbacks
 * Callers:
 *     FsRtlAcquireFileExclusiveCommon
 *     FsRtlAcquireFileForCcFlushEx
 *     FsRtlQueryOpen
 *     FsRtlReleaseFile
 *     FsRtlReleaseFileForCcFlush
 *     FsRtlReleaseFileForModWrite
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall FsFilterPerformCompletionCallbacks(__int64 a1, unsigned int a2)
{
  unsigned __int16 i; // ax
  __int64 v5; // r9
  __int64 v6; // rax

  for ( i = *(_WORD *)(a1 + 74); i; *(_WORD *)(a1 + 74) = i )
  {
    v5 = *(_QWORD *)(a1 + 80);
    v6 = 32LL * i;
    if ( *(_BYTE *)(a1 + 4) == 0xF9 )
    {
      *(_DWORD *)(a1 + 52) = a2;
    }
    *(_QWORD *)(a1 + 8) = *(_QWORD *)(v5 + v6 - 32);
    *(_QWORD *)(a1 + 16) = *(_QWORD *)(v5 + v6 - 24);
    guard_dispatch_icall_no_overrides(a1, a2, *(_QWORD *)(v5 + v6 - 16));
    if ( *(_BYTE *)(a1 + 4) == 0xF9 )
    {
      a2 = *(_DWORD *)(a1 + 52);
    }
    i = *(_WORD *)(a1 + 74) - 1;
  }
  return a2;
}
