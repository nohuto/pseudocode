/*
 * XREFs of MiDetermineNewPfnHeatState
 * Callers:
 *     MiEnableNewPfns
 *     MiInitializeNewPfns
 *     MiMoveHibernatePageFreeToZero
 *     MiPurgePartitionStandby
 *     MxInsertEnclaveBootPages
 *     MxInsertFreePages
 * Callees:
 *     <none>
 */

__int64 __fastcall MiDetermineNewPfnHeatState(int a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // r9d

  v3 = 0;
  if ( !a1
    && ((dword_140E36988 & 2) != 0
     && (a2 <= 1 || (dword_140E36988 & 4) == 0)
     && (!a3 || (*(_DWORD *)(a3 + 14096) & 2) == 0)
     || (dword_140E36988 & 1) != 0 && (!a3 || (*(_DWORD *)(a3 + 14096) & 2) == 0)) )
  {
    return 1;
  }
  return v3;
}
