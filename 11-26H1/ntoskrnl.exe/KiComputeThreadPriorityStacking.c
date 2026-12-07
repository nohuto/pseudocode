/*
 * XREFs of ?KiComputeThreadPriorityStacking@@YAJPEAU_KTHREAD@@KC@Z
 * Callers:
 *     KiComputeThreadPriority
 *     KiRemoveBoostThread
 * Callees:
 *     <none>
 */

__int64 __fastcall KiComputeThreadPriorityStacking(struct _KTHREAD *a1, char a2, char a3)
{
  int BasePriority; // eax
  int v5; // r9d
  int v6; // ecx
  char v7; // cl
  unsigned int PriorityFloorSummary; // eax
  int v10; // ecx

  BasePriority = a1->BasePriority;
  v5 = BasePriority;
  if ( a1->BasePriority < 16 )
  {
    if ( (a2 & 1) == 0 )
    {
      v6 = BasePriority + (a1->PriorityDecrement & 0xF);
      if ( v6 > BasePriority )
      {
        v5 = v6;
      }
    }
    if ( (a2 & 4) == 0 )
    {
      v7 = a1->DecayBoost - a3;
      if ( a1->DecayBoost <= a3 )
      {
        v7 = 0;
      }
      v5 += v7;
    }
    if ( v5 >= 16 )
    {
      v5 = 15;
    }
    if ( (a2 & 2) == 0 && (unsigned __int8)((unsigned __int16)a1->PriorityDecrement >> 4) > v5 )
    {
      v5 = (unsigned __int8)((unsigned __int16)a1->PriorityDecrement >> 4);
    }
  }
  PriorityFloorSummary = a1->PriorityFloorSummary;
  if ( PriorityFloorSummary )
  {
    _BitScanReverse((unsigned int *)&v10, PriorityFloorSummary);
    if ( v5 < v10 )
    {
      return (unsigned int)v10;
    }
  }
  return (unsigned int)v5;
}
