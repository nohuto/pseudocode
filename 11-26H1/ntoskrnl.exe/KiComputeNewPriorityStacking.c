/*
 * XREFs of ?KiComputeNewPriorityStacking@@YAJPEAU_KTHREAD@@CE@Z
 * Callers:
 *     KiComputeNewPriority
 * Callees:
 *     KiClearForegroundBoost
 *     KiComputeThreadPriority
 */

__int64 __fastcall KiComputeNewPriorityStacking(struct _KTHREAD *a1, __int64 a2, char a3)
{
  unsigned int Priority; // ecx
  __int64 v6; // rdx
  __int64 result; // rax
  char DecayBoost; // cl

  Priority = a1->Priority;
  if ( (char)Priority >= 16 && (*((_DWORD *)&a1->0 + 1) & 0x400000) == 0 )
  {
    return Priority;
  }
  LODWORD(v6) = a3 != 0 ? 2 : 10;
  if ( KiSchedulerForegroundBoostDecayPolicy )
  {
    v6 = a3 != 0 ? 3 : 11;
    if ( a3 )
    {
      KiClearForegroundBoost((__int64)a1, v6);
    }
  }
  result = KiComputeThreadPriority(a1, v6, 1);
  if ( a3 )
  {
    a1->PriorityDecrement &= 0xF00Fu;
    DecayBoost = a1->DecayBoost;
    if ( DecayBoost >= 1 )
    {
      a1->DecayBoost = DecayBoost - 1;
    }
    else
    {
      a1->DecayBoost = 0;
    }
  }
  return result;
}
