/*
 * XREFs of ?get_ContainingGrid@CEmptyCellProvider@@UEAAJPEAPEAUIRawElementProviderSimple@@@Z @ 0x180305090
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall CEmptyCellProvider::get_ContainingGrid(CEmptyCellProvider *this, struct IRawElementProviderSimple **a2)
{
  if ( !a2 )
    return -2147467261;
  *a2 = 0LL;
  return DirectUI::ElementProvider::DoInvoke((CEmptyCellProvider *)((char *)this - 280), 25, a2);
}
