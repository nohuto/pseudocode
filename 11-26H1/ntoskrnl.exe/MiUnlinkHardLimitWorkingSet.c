/*
 * XREFs of MiUnlinkHardLimitWorkingSet
 * Callers:
 *     MiEnforceWorkingSetLimit
 *     MiUnlinkAllAgingEntries
 *     MmAdjustWorkingSetSizeEx
 * Callees:
 *     MiRemoveEntryNotifySentinel
 */

unsigned __int64 __fastcall MiUnlinkHardLimitWorkingSet(__int64 a1)
{
  unsigned __int64 result; // rax
  _QWORD *v2; // rbx

  result = *(_QWORD *)(a1 + 16);
  v2 = *(_QWORD **)(result + 40);
  if ( v2 )
  {
    if ( *v2 )
    {
      result = MiRemoveEntryNotifySentinel(
                 (__int64 *)(*((_QWORD *)qword_140E2EF88 + *(unsigned __int16 *)(a1 + 174)) + 18368LL),
                 *(unsigned __int64 **)(result + 40));
      *v2 = 0LL;
    }
  }
  return result;
}
