/*
 * XREFs of MiCancelPhase0Locking
 * Callers:
 *     MmPageEntireDriver
 *     MmResetDriverPaging
 * Callees:
 *     MiLockPagableSections
 */

__int64 __fastcall MiCancelPhase0Locking(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 104) & 0x400000) != 0 )
  {
    result = MiLockPagableSections(a1, 0);
    *(_DWORD *)(a1 + 104) &= ~0x400000u;
  }
  return result;
}
