/*
 * XREFs of PnprMirrorPhysicalMemory
 * Callers:
 *     <none>
 * Callees:
 *     PnprGetMillisecondCounter
 *     PnprMarkOrMirrorPages
 */

__int64 __fastcall PnprMirrorPhysicalMemory(unsigned __int64 a1, unsigned __int64 a2)
{
  char v2; // si

  v2 = 0;
  if ( *(_BYTE *)(PnprContext + 208) )
  {
    if ( *(int *)(PnprContext + 200) < 2 )
    {
      *(_DWORD *)(PnprContext + 200) = 2;
    }
    PnprGetMillisecondCounter(0);
  }
  else
  {
    v2 = 1;
  }
  return PnprMarkOrMirrorPages(a1, a2, v2);
}
