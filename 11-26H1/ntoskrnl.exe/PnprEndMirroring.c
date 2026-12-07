/*
 * XREFs of PnprEndMirroring
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PnprQuiesce
 *     PnprSwap
 *     PnprWakeProcessors
 */

__int64 __fastcall PnprEndMirroring(int a1)
{
  int v1; // ebx

  if ( a1 )
  {
    v1 = 0;
    if ( a1 == 1 )
    {
      v1 = PnprSwap();
      if ( v1 >= 0 )
      {
        PnprWakeProcessors();
        return 1073742484;
      }
      else
      {
        guard_dispatch_icall_no_overrides(3LL, *(_QWORD *)(PnprContext + 33176));
        PnprWakeProcessors();
      }
    }
  }
  else
  {
    *(_BYTE *)(PnprContext + 208) = 1;
    return (unsigned int)PnprQuiesce();
  }
  return (unsigned int)v1;
}
