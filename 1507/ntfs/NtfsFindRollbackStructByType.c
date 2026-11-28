/*
 * XREFs of NtfsFindRollbackStructByType @ 0x1C000E760
 * Callers:
 *     NtfsProcessException @ 0x1C0001B90 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x1C00026B0 (NtfsRestoreScbSnapshots.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsUpdateScbSnapshots @ 0x1C00FDF94 (NtfsUpdateScbSnapshots.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsFindRollbackStructByType(_QWORD **a1, __int64 a2, __int64 a3)
{
  _QWORD *v3; // rax

  v3 = *a1;
  if ( *a1 == a1 )
    return 0LL;
  if ( a3 )
    v3 = *(_QWORD **)(a3 + 8);
  if ( v3 == a1 )
    return 0LL;
  while ( *((_WORD *)v3 - 4) != 1831 )
  {
    v3 = (_QWORD *)*v3;
    if ( v3 == a1 )
      return 0LL;
  }
  return v3 - 1;
}
