/*
 * XREFs of PdoIdlePeekNextIrp @ 0x14000CC90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_LIST_ENTRY **__fastcall PdoIdlePeekNextIrp(PIO_CSQ Csq, PIRP Irp, PVOID PeekContext)
{
  PIO_CSQ v3; // r8
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY **result; // rax

  v3 = Csq + 1;
  if ( Irp )
    Flink = Irp->Tail.Overlay.ListEntry.Flink;
  else
    Flink = *(_LIST_ENTRY **)&v3->Type;
  result = &Flink[-11].Blink;
  if ( Flink == (_LIST_ENTRY *)v3 )
    return 0LL;
  return result;
}
