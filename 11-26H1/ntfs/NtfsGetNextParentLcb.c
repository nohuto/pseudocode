/*
 * XREFs of NtfsGetNextParentLcb @ 0x14001E410
 * Callers:
 *     NtfsDeleteUsnSpecial @ 0x140114680 (NtfsDeleteUsnSpecial.c)
 *     NtfsGetNextScb @ 0x140188544 (NtfsGetNextScb.c)
 *     NtfsQueryDirectory @ 0x14019FCB0 (NtfsQueryDirectory.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsAcquireParentForSystemFile @ 0x140247608 (NtfsAcquireParentForSystemFile.c)
 *     NtfsGetIndexEntryValueFromHint @ 0x14027CADC (NtfsGetIndexEntryValueFromHint.c)
 *     NtfsDeleteFile @ 0x140293654 (NtfsDeleteFile.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsGetNextParentLcb(__int64 a1, __int64 a2, _QWORD *a3)
{
  _QWORD *v5; // rcx
  _QWORD *v6; // rbx
  int v7; // eax

  ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  v5 = (_QWORD *)(a2 + 48);
  if ( (_QWORD *)*v5 != v5 )
  {
    while ( 1 )
    {
      if ( a3 )
      {
        v6 = (_QWORD *)a3[7];
        if ( v6 == v5 )
          break;
      }
      else
      {
        v6 = (_QWORD *)*v5;
      }
      v7 = *((_DWORD *)v6 - 13);
      a3 = v6 - 7;
      if ( (v7 & 2) == 0 )
        goto LABEL_8;
    }
  }
  a3 = 0LL;
LABEL_8:
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  return a3;
}
