/*
 * XREFs of WfpAlepOnLayerChange @ 0x140001FB0
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleStreamLayerChanged @ 0x140001FE0 (WfpAleStreamLayerChanged.c)
 */

__int64 __fastcall WfpAlepOnLayerChange(__int64 a1, __int16 a2)
{
  __int64 v2; // rcx

  if ( a2 == 20 )
  {
    v2 = 2LL;
    goto LABEL_4;
  }
  if ( a2 == 22 )
  {
    v2 = 23LL;
LABEL_4:
    WfpAleStreamLayerChanged(v2);
  }
  return 0LL;
}
