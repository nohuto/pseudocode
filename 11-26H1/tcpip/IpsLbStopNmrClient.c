/*
 * XREFs of IpsLbStopNmrClient @ 0x140264280
 * Callers:
 *     IpsLbCleanup @ 0x1401C2258 (IpsLbCleanup.c)
 * Callees:
 *     <none>
 */

void IpsLbStopNmrClient()
{
  if ( byte_140231E08 )
  {
    NmrDeregisterClient(qword_140231E10);
    NmrWaitForClientDeregisterComplete(qword_140231E10);
    IoFreeWorkItem(IoWorkItem);
    IoWorkItem = 0LL;
    IoFreeWorkItem(qword_140231E70);
    qword_140231E70 = 0LL;
    byte_140231E08 = 0;
  }
}
