/*
 * XREFs of MiVadLeafPagesPrecharged
 * Callers:
 *     MiCommitPageTablesForVad
 *     MiCommitVadGetCharges
 *     MiInsertVadCharges
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall MiVadLeafPagesPrecharged(__int64 a1)
{
  int v1; // eax

  v1 = *(_DWORD *)(a1 + 48);
  if ( (v1 & 0x80000) != 0 )
  {
    if ( (v1 & 0x200000) != 0 || (v1 & 0x40000) != 0 )
    {
      return 1LL;
    }
  }
  else if ( (*(_DWORD *)(a1 + 72) & 1) != 0 )
  {
    return 1LL;
  }
  return (*(_DWORD *)(a1 + 48) & 0x1C) == 12;
}
