/*
 * XREFs of ?IsEqualByView@CSnappedWindow@@UEBA_NPEAUIApplicationView@@@Z @ 0x1804A2E60
 * Callers:
 *     <none>
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 */

bool __fastcall CSnappedWindow::IsEqualByView(CMultitaskingViewElementBase **this, struct IApplicationView *a2)
{
  return (unsigned int)SHIsSameObject(a2, this[4]) != 0;
}
