/*
 * XREFs of IppCleanupNeighborManager @ 0x1C015E4E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupNeighborManager()
{
  if ( IppNSWorkItem )
    IoFreeWorkItem(IppNSWorkItem);
}
