/*
 * XREFs of IsLayerIpsec @ 0x140091D90
 * Callers:
 *     WfpIsLayerOffloadPossible @ 0x1400911D0 (WfpIsLayerOffloadPossible.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IsLayerIpsec(unsigned __int16 a1)
{
  int v2; // ecx
  int v3; // ecx

  if ( a1 > 0xEu )
  {
    v2 = a1 - 16;
    if ( !v2 )
      return 1LL;
    v3 = v2 - 2;
    if ( !v3 || (unsigned int)(v3 - 52) > 1 )
      return 1LL;
  }
  else if ( a1 == 14 || a1 && a1 != 2 && a1 != 4 && a1 != 6 )
  {
    return 1LL;
  }
  return 0LL;
}
