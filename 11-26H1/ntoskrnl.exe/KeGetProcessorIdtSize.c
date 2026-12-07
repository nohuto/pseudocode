/*
 * XREFs of KeGetProcessorIdtSize
 * Callers:
 *     IopLiveDumpMarkProcessorData
 *     IopMarkPagesForProcessorData
 *     KeMarkPcrHiberPhase
 * Callees:
 *     <none>
 */

__int64 __fastcall KeGetProcessorIdtSize(__int64 a1)
{
  if ( KiFredEnabled )
  {
    return (unsigned int)KiBootProcessorIdtSize;
  }
  else
  {
    return (unsigned int)*(unsigned __int16 *)(a1 + 358) + 1;
  }
}
