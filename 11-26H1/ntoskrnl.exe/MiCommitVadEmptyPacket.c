/*
 * XREFs of MiCommitVadEmptyPacket
 * Callers:
 *     MiCommitVadFillPageTables
 * Callees:
 *     MiIncreaseUsedPtes
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetExclusive
 *     MiUnlockWorkingSetShared
 */

void __fastcall MiCommitVadEmptyPacket(__int64 a1, int a2)
{
  _MMSUPPORT_FULL *v2; // rdi
  unsigned __int64 v5; // rdx

  v2 = *(_MMSUPPORT_FULL **)a1;
  if ( *(_WORD *)(a1 + 48) )
  {
    MiIncreaseUsedPtes(a1, *(_QWORD *)(a1 + 40), *(unsigned __int16 *)(a1 + 48), 2);
    *(_WORD *)(a1 + 48) = 0;
  }
  v5 = *(_QWORD *)(a1 + 16);
  if ( v5 )
  {
    MiUnlockPageTableInternal((__int64)v2, v5);
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  if ( !a2 )
  {
    LOBYTE(v5) = *(_BYTE *)(a1 + 12);
    if ( *(_DWORD *)(a1 + 8) == 1 )
    {
      MiUnlockWorkingSetExclusive(v2, v5);
    }
    else
    {
      MiUnlockWorkingSetShared((__int64)v2, v5);
    }
  }
}
