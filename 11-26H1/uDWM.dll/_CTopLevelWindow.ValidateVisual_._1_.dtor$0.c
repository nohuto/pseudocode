/*
 * XREFs of _CTopLevelWindow::ValidateVisual_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void __fastcall CTopLevelWindow::ValidateVisual_::_1_::dtor_0(__int64 a1, void **a2)
{
  FastRegion::CRegion::FreeMemory(a2 + 26, (const struct std::nothrow_t *)a2);
}
