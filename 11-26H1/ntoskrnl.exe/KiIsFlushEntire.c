/*
 * XREFs of KiIsFlushEntire
 * Callers:
 *     KeFlushCurrentTbOnly
 *     KeFlushTb
 *     KiPreprocessFlushTb
 *     MiIssueFlushTbEntire
 * Callees:
 *     <none>
 */

char __fastcall KiIsFlushEntire(int a1)
{
  bool v1; // zf

  if ( !KiFlushPcid )
  {
    if ( KiKvaShadow )
    {
      v1 = a1 == 0;
    }
    else
    {
      if ( !a1 )
      {
        return 1;
      }
      v1 = a1 == 1;
    }
    if ( !v1 )
    {
      return 1;
    }
  }
  return 0;
}
