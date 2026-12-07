/*
 * XREFs of KiQueryQuantumReset
 * Callers:
 *     KeBoostPriorityThread
 *     KeRemovePriQueue
 *     KeSetActualBasePriorityThread
 *     KeSetBasePriorityThread
 *     KeSetPriorityAndQuantumProcess
 *     KeSetPriorityThread
 *     KeYieldExecution
 *     KiQuantumEnd
 *     KiQueueReadyThread
 * Callees:
 *     <none>
 */

__int64 __fastcall KiQueryQuantumReset(__int64 a1)
{
  __int64 result; // rax
  char v2; // dl

  result = *(unsigned __int8 *)(a1 + 651);
  if ( (KiVelocityFlags & 0x40000) != 0 && KiVariableQuantumEnabled )
  {
    v2 = *(_BYTE *)(a1 + 516);
    if ( v2 == 4 )
    {
      return 36LL;
    }
    else if ( v2 == 7 )
    {
      return 2LL;
    }
    else
    {
      switch ( v2 )
      {
        case 0:
        case 3:
          return 36LL;
        case 1:
          result = 18LL;
          break;
        case 2:
        case 5:
        case 6:
          return 2LL;
        default:
          return result;
      }
    }
  }
  return result;
}
