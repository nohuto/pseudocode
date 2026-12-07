/*
 * XREFs of IoMakeAssociatedIrp
 * Callers:
 *     <none>
 * Callees:
 *     IoMakeAssociatedIrpPriv
 */

PIRP __stdcall IoMakeAssociatedIrp(PIRP Irp, CCHAR StackSize)
{
  return (PIRP)IoMakeAssociatedIrpPriv((__int64)Irp, 0LL, StackSize);
}
