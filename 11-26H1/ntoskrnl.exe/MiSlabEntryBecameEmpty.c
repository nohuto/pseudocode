/*
 * XREFs of MiSlabEntryBecameEmpty
 * Callers:
 *     MiFreePageToSlabEntry
 *     MiFreeSlabEntries
 *     MiInsertSlabEntry
 * Callees:
 *     <none>
 */

void __fastcall MiSlabEntryBecameEmpty(__int64 a1, __int64 a2)
{
  unsigned int v2; // eax
  unsigned int v3; // eax

  _InterlockedOr16((volatile signed __int16 *)(a1 + 138), 1u);
  if ( *(_DWORD *)(a1 + 128) == 8 )
  {
    v2 = *(_DWORD *)(a2 + 92);
    if ( (v2 & 4) != 0 )
    {
      v3 = (v2 >> 3) & 0x3F;
    }
    else
    {
      v3 = 64;
    }
    _InterlockedOr(
      (volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(56320LL * *(unsigned int *)(a1 + 132)
                                                        + *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL)
                                                        + 56112)
                                            + 314072LL)
                                + 4 * ((unsigned __int64)v3 >> 5)),
      1 << (v3 & 0x1F));
    *(_QWORD *)(a1 + 176) = 0LL;
  }
}
