/*
 * XREFs of LockAllPoolForAddRemove
 * Callers:
 *     VidMmInitDmaPool
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall LockAllPoolForAddRemove(char a1)
{
  if ( a1 )
  {
    return ExAcquireResourceExclusiveLite(Resource, 1u);
  }
  else
  {
    return ExAcquireResourceSharedLite(Resource, 1u);
  }
}
