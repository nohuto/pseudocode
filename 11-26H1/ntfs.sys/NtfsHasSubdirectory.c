/*
 * XREFs of NtfsHasSubdirectory
 * Callers:
 *     NtfsSetRenameInfo
 * Callees:
 *     NtfsGetNextChildLcb
 */

char __fastcall NtfsHasSubdirectory(__int64 a1, _WORD *a2)
{
  __int64 v3; // rbp
  char v4; // bl
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  _QWORD *NextChildLcb; // rax

  v3 = (__int64)(a2 + 80);
  v4 = 0;
  v5 = 0LL;
  FsRtlAcquireHeaderMutex((__int64)(a2 + 60), (__int64)(a2 + 80));
  while ( 1 )
  {
    NextChildLcb = NtfsGetNextChildLcb(v6, a2, v5);
    v5 = NextChildLcb;
    if ( !NextChildLcb )
    {
      break;
    }
    if ( (*(_DWORD *)(NextChildLcb[6] + 176LL) & 0x10000000) != 0 )
    {
      v4 = 1;
      break;
    }
  }
  FsRtlReleaseHeaderMutex((__int64)(a2 + 60), v3);
  return v4;
}
