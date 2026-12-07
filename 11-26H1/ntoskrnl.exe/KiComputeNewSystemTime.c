/*
 * XREFs of KiComputeNewSystemTime
 * Callers:
 *     KeSetTimeAdjustment
 *     KiUpdateSystemTime
 *     KiUpdateTime
 *     KiUpdateTimeAssist
 * Callees:
 *     <none>
 */

__int64 __fastcall KiComputeNewSystemTime(unsigned __int64 a1)
{
  unsigned __int64 v1; // rdx
  unsigned __int128 v2; // rax

  if ( a1 <= SharedUserData.BaselineSystemTimeQpc )
  {
    return *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  v1 = a1 - SharedUserData.BaselineSystemTimeQpc;
  if ( SharedUserData.QpcSystemTimeIncrementShift )
  {
    v1 <<= SharedUserData.QpcSystemTimeIncrementShift;
  }
  v2 = v1 * (unsigned __int128)SharedUserData.QpcSystemTimeIncrement;
  KiSystemTimeErrorAccumulator += v2;
  if ( KiSystemTimeErrorAccumulator < (unsigned __int64)v2 )
  {
    ++*((_QWORD *)&v2 + 1);
  }
  return *((_QWORD *)&v2 + 1) + *(_QWORD *)&SharedUserData.SystemTime.LowPart;
}
