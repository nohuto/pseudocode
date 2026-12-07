/*
 * XREFs of KeQueryInterruptPartitionInformation
 * Callers:
 *     HalpInterruptAffinityIsSteerable
 *     IntPartIsInterruptSteerable
 * Callees:
 *     <none>
 */

__int64 __fastcall KeQueryInterruptPartitionInformation(__int16 a1, unsigned int a2, __int64 a3)
{
  __int64 result; // rax

  if ( KiIntPartInitialized )
  {
    if ( !KiInterruptPartitions || a1 )
    {
      return 3221225659LL;
    }
    else if ( *(unsigned __int8 *)(KiInterruptPartitions + 2) <= a2 )
    {
      return 3221225712LL;
    }
    else
    {
      *(_OWORD *)a3 = 0LL;
      *(_WORD *)(a3 + 8) = 0;
      result = 0LL;
      *(_QWORD *)a3 = *(_QWORD *)(KiInterruptPartitions + 16LL * a2 + 16);
    }
  }
  else
  {
    result = 259LL;
    *(_OWORD *)a3 = 0LL;
  }
  return result;
}
