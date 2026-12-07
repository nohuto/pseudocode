/*
 * XREFs of PnprSwapFinalize
 * Callers:
 *     PnprSwap
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     PnprGetMillisecondCounter
 *     PnprRecopyMirrorPages
 */

__int64 PnprSwapFinalize()
{
  int v0; // edi
  int v1; // edx
  __int64 v2; // rbx
  int MillisecondCounter; // eax
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // ecx
  int v7; // ecx
  __int64 v8; // rbx

  v0 = 0;
  if ( *(_DWORD *)(*(_QWORD *)(PnprContext + 24) + 4LL) && (*(_DWORD *)(PnprContext + 64) & 8) == 0 )
  {
    PnprRecopyMirrorPages();
  }
  v1 = *(_DWORD *)(PnprContext + 64);
  *(_DWORD *)(PnprContext + 64) = v1 & 0xFFFFFFFB;
  if ( (v1 & 0x20) == 0 )
  {
    __wbinvd();
  }
  v2 = PnprContext;
  if ( *(_QWORD *)(PnprContext + 33248) )
  {
    MillisecondCounter = PnprGetMillisecondCounter(0);
    v4 = PnprContext;
    *(_DWORD *)(v2 + 33316) = MillisecondCounter;
    v0 = guard_dispatch_icall_no_overrides(*(_QWORD *)(v4 + 33184));
    if ( v0 < 0 )
    {
      v5 = PnprContext;
      v6 = *(_DWORD *)(PnprContext + 33288);
      if ( !v6 )
      {
        v6 = 2758;
      }
      *(_DWORD *)(PnprContext + 33288) = v6;
      v7 = *(_DWORD *)(v5 + 33292);
      if ( !v7 )
      {
        v7 = 8;
      }
      *(_DWORD *)(v5 + 33292) = v7;
    }
    v8 = PnprContext;
    *(_DWORD *)(v8 + 33320) = PnprGetMillisecondCounter(0);
  }
  return (unsigned int)v0;
}
