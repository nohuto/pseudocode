/*
 * XREFs of NtfsGetNextChildLcb @ 0x1400313A0
 * Callers:
 *     NtfsHasSubdirectory @ 0x1400D31E0 (NtfsHasSubdirectory.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1400EF214 (NtfsRepairDeleteIndexEntryByName.c)
 *     TxfPrepareToRenameDirectoryOnRollback @ 0x14010B058 (TxfPrepareToRenameDirectoryOnRollback.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall NtfsGetNextChildLcb(__int64 a1, _WORD *a2, _QWORD *a3)
{
  _QWORD *v3; // rdx
  _QWORD *v4; // r8
  int v5; // eax

  if ( a2 && (*a2 == 1797 || *a2 == 1798) )
    return 0LL;
  v3 = a2 + 320;
  if ( (_QWORD *)*v3 == v3 )
    return 0LL;
  do
  {
    if ( a3 )
    {
      v4 = (_QWORD *)a3[1];
      if ( v4 == v3 )
        return 0LL;
    }
    else
    {
      v4 = (_QWORD *)*v3;
    }
    v5 = *((_DWORD *)v4 - 1);
    a3 = v4 - 1;
  }
  while ( (v5 & 2) != 0 );
  return a3;
}
