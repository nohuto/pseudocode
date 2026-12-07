/*
 * XREFs of KeQueryInterruptPartitionCount
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall KeQueryInterruptPartitionCount(__int16 a1, _DWORD *a2)
{
  if ( KiIntPartInitialized )
  {
    if ( !KiInterruptPartitions || a1 )
    {
      return 3221225659LL;
    }
    else
    {
      *a2 = *(unsigned __int8 *)(KiInterruptPartitions + 2);
      return 0LL;
    }
  }
  else
  {
    *a2 = 0;
    return 259LL;
  }
}
