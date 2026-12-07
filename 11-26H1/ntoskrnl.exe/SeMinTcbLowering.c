/*
 * XREFs of SeMinTcbLowering
 * Callers:
 *     sub_140C95040
 * Callees:
 *     <none>
 */

_BOOL8 SeMinTcbLowering()
{
  if ( (SeCiDebugOptions & 4) != 0 )
  {
    return 1LL;
  }
  if ( KdpBootedNodebug )
  {
    return 0LL;
  }
  return (SeCiDebugOptions & 2) != 0;
}
