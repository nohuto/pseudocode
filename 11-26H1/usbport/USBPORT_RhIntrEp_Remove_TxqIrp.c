/*
 * XREFs of USBPORT_RhIntrEp_Remove_TxqIrp @ 0x18003AE70
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x180015310 (USBPORT_AssertSig.c)
 *     MPRH_DisableIrq @ 0x180039B18 (MPRH_DisableIrq.c)
 */

void __fastcall USBPORT_RhIntrEp_Remove_TxqIrp(char *Csq, PIRP Irp)
{
  char **v2; // rdi
  _LIST_ENTRY *p_ListEntry; // rbx
  _LIST_ENTRY *Flink; // rcx
  _LIST_ENTRY *Blink; // rax

  v2 = (char **)(Csq - 4872);
  USBPORT_AssertSig((ULONG_PTR)(Csq - 4872), *((_DWORD *)Csq - 1218), 0x4F444648u);
  p_ListEntry = &Irp->Tail.Overlay.ListEntry;
  Flink = p_ListEntry->Flink;
  if ( p_ListEntry->Flink->Blink != p_ListEntry || (Blink = p_ListEntry->Blink, Blink->Flink != p_ListEntry) )
    __fastfail(3u);
  Blink->Flink = Flink;
  Flink->Blink = Blink;
  if ( v2[607] == (char *)(v2 + 607) )
    MPRH_DisableIrq((ULONG_PTR)v2, 1);
}
