/*
 * XREFs of MiGetPageWalkLocks
 * Callers:
 *     MiDeleteVaDirect
 * Callees:
 *     MiLockWorkingSetExclusive
 *     MiLockWorkingSetShared
 */

__int64 __fastcall MiGetPageWalkLocks(int *a1)
{
  int v1; // eax
  _KPROCESS *v2; // rcx

  v1 = *a1;
  v2 = (_KPROCESS *)*((_QWORD *)a1 + 4);
  if ( (v1 & 4) != 0 )
  {
    return MiLockWorkingSetShared(v2);
  }
  else
  {
    return MiLockWorkingSetExclusive((_MMSUPPORT_FULL *)v2);
  }
}
