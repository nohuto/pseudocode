/*
 * XREFs of MiIsVaRangeAvailable
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfPhysicalSection
 *     MiReserveUserMemoryInsertVad
 *     MiSelectDataMapAddress
 *     MiSelectImageMapAddress
 * Callees:
 *     MiCheckForConflictingVadExistence
 *     MmIsBelowLowestUserAddress
 */

_BOOL8 __fastcall MiIsVaRangeAvailable(__int64 a1, unsigned __int64 a2, __int64 a3, __int64 a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // rdx
  __int64 v6; // r8
  unsigned __int64 v7; // r9
  __int64 v8; // r10
  unsigned __int64 v9; // r8
  _BOOL8 result; // rax

  result = 0;
  if ( (!MmIsBelowLowestUserAddress(a2) || *(_QWORD *)(v8 + 1600)) && v5 >= v7 )
  {
    v9 = v5 + v6 - 1;
    if ( v9 > v5 && v9 <= a5 && !MiCheckForConflictingVadExistence(v8, v5, v9) )
    {
      return 1;
    }
  }
  return result;
}
