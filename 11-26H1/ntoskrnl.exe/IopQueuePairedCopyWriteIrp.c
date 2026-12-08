/*
 * XREFs of IopQueuePairedCopyWriteIrp
 * Callers:
 *     IopSynchronousServiceTail
 * Callees:
 *     IopQueueIrpForServiceTail
 */

char __fastcall IopQueuePairedCopyWriteIrp(PIRP a1)
{
  _QWORD *UserBuffer; // rdx
  IRP *v2; // rcx
  char result; // al

  UserBuffer = a1->UserBuffer;
  v2 = (IRP *)*(UserBuffer - 6);
  if ( v2 )
  {
    return IopQueueIrpForServiceTail(v2, (struct _FILE_OBJECT *)*(UserBuffer - 4), 0);
  }
  return result;
}
