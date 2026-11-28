/*
 * XREFs of TxfOplockCompletion @ 0x1400534F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall TxfOplockCompletion(struct _KEVENT *Context, PIRP Irp)
{
  KeSetEvent(Context, 0, 0);
}
