/*
 * XREFs of NtfsClearPrefixHashForTree @ 0x1400F434C
 * Callers:
 *     NtfsSetCaseSensitiveInfo @ 0x14027CF24 (NtfsSetCaseSensitiveInfo.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsGetNextScb @ 0x140188544 (NtfsGetNextScb.c)
 *     NtfsRemoveHashEntry @ 0x140200CC0 (NtfsRemoveHashEntry.c)
 */

_WORD *__fastcall NtfsClearPrefixHashForTree(__int64 a1, _WORD *a2)
{
  _WORD *v2; // rsi
  _WORD *v4; // r8
  _QWORD *v5; // rax
  __int64 v6; // rdi
  __int64 v7; // r8
  _WORD *result; // rax
  _WORD *v9; // rbx

  v2 = a2;
  v4 = a2;
  while ( 1 )
  {
    result = (_WORD *)NtfsGetNextScb(a1, a2, v4, 0LL);
    v9 = result;
    if ( !result )
      break;
    if ( *result != 1796 )
    {
      FsRtlAcquireHeaderMutex(result + 60, result + 80);
      v5 = (_QWORD *)(*((_QWORD *)v9 + 23) + 48LL);
      if ( (_QWORD *)*v5 != v5 )
      {
        v6 = *v5 - 56LL;
        do
        {
          if ( (*(_DWORD *)(v6 + 4) & 0x20) != 0 )
          {
            NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(v6 + 48) + 96LL) + 4968LL, *(unsigned int *)(v6 + 184), v6);
            *(_DWORD *)(v6 + 184) = 0;
            ClearFlagInterlocked((unsigned int *)(v6 + 4), 32);
          }
          v7 = *(_QWORD *)(v6 + 56);
          v6 = v7 - 56;
        }
        while ( v7 != *((_QWORD *)v9 + 23) + 48LL );
      }
      FsRtlReleaseHeaderMutex(v9 + 60, v9 + 80);
    }
    v4 = v2;
    a2 = v9;
  }
  return result;
}
