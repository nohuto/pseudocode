/*
 * XREFs of IppCleanupNeighborManager
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void IppCleanupNeighborManager()
{
  if ( IppNSWorkItem )
  {
    IoFreeWorkItem(IppNSWorkItem);
  }
}
