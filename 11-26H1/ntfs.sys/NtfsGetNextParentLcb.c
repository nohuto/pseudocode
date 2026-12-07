/*
 * XREFs of NtfsGetNextParentLcb
 * Callers:
 *     NtfsAcquireParentForSystemFile
 *     NtfsCommonCleanup
 *     NtfsDeleteFile
 *     NtfsDeleteUsnSpecial
 *     NtfsGetIndexEntryValueFromHint
 *     NtfsGetNextScb
 *     NtfsQueryDirectory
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
        {
          break;
        }
      }
      else
      {
        v6 = (_QWORD *)*v5;
      }
      v7 = *((_DWORD *)v6 - 13);
      a3 = v6 - 7;
      if ( (v7 & 2) == 0 )
      {
        goto LABEL_8;
      }
    }
  }
  a3 = 0LL;
LABEL_8:
  ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a2 + 104) + 8LL));
  return a3;
}
