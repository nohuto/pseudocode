/*
 * XREFs of KeAbComputeThreadEntriesSize
 * Callers:
 *     KeSizeOfKThreadExtension
 *     KiAllocatePrcbThread
 * Callees:
 *     <none>
 */

__int64 __fastcall KeAbComputeThreadEntriesSize(__int64 a1, unsigned __int8 a2)
{
  __int64 result; // rax

  if ( (KiAbpGlobalState & 1) != 0 )
  {
    if ( a2 )
    {
      return 48 * (unsigned int)a2 + 336;
    }
    else
    {
      return 320LL;
    }
  }
  else
  {
    result = 544LL;
    if ( a2 )
    {
      return 88 * (unsigned int)a2 + 560;
    }
  }
  return result;
}
