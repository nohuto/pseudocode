/*
 * XREFs of ?get_ContainingGrid@CVirtualGridTileElementProvider@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x180306470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CVirtualGridTileElementProvider::get_ContainingGrid(
        CVirtualGridTileElementProvider *this,
        struct IRawElementProviderSimple **a2)
{
  if ( !a2 )
    return -2147467261;
  *a2 = 0LL;
  return DirectUI::ElementProvider::DoInvoke(
           (CVirtualGridTileElementProvider *)((char *)this - 280),
           25,
           *((_QWORD *)this + 8),
           a2);
}
