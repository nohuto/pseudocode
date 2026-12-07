/*
 * XREFs of PnprQuiesce
 * Callers:
 *     PnprEndMirroring
 *     PnprInitiateReplaceOperation
 * Callees:
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     PnprLockPagesForReplace
 *     PnprQuiesceProcessors
 */

__int64 PnprQuiesce()
{
  __int64 v0; // rcx
  int v1; // ebx
  int v2; // eax
  int v3; // eax

  if ( (*(_DWORD *)(PnprContext + 64) & 0x20) != 0 )
  {
    v1 = 0;
    PnprLockPagesForReplace();
    goto LABEL_9;
  }
  KeSetEvent((PRKEVENT)(PnprContext + 33064), 0, 1u);
  KeWaitForSingleObject((PVOID)(PnprContext + 33088), Executive, 0, 0, 0LL);
  v0 = PnprContext;
  v1 = *(_DWORD *)(PnprContext + 33160);
  if ( v1 >= 0 )
  {
LABEL_9:
    PnprQuiesceProcessors();
    return (unsigned int)v1;
  }
  v2 = *(_DWORD *)(PnprContext + 33288);
  if ( !v2 )
  {
    v2 = 1739;
  }
  *(_DWORD *)(PnprContext + 33288) = v2;
  v3 = *(_DWORD *)(v0 + 33292);
  if ( !v3 )
  {
    v3 = 1;
  }
  *(_DWORD *)(v0 + 33292) = v3;
  return (unsigned int)v1;
}
