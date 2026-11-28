/*
 * XREFs of NtfsFindRollbackStructByType @ 0x14001DEC0
 * Callers:
 *     NtfsProcessException @ 0x140002350 (NtfsProcessException.c)
 *     NtfsRestoreScbSnapshots @ 0x140003B04 (NtfsRestoreScbSnapshots.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPersistStorageReserveChanges @ 0x14016B0B0 (NtfsPersistStorageReserveChanges.c)
 *     NtfsUpdateScbSnapshots @ 0x1401E07C0 (NtfsUpdateScbSnapshots.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsFindRollbackStructByType(_QWORD **a1, int a2, __int64 a3)
{
  _QWORD *v3; // rax

  v3 = *a1;
  if ( *a1 != a1 )
  {
    if ( a3 )
      v3 = *(_QWORD **)(a3 + 8);
    while ( v3 != a1 )
    {
      if ( *((unsigned __int16 *)v3 - 4) == a2 )
        return v3 - 1;
      v3 = (_QWORD *)*v3;
    }
  }
  return 0LL;
}
