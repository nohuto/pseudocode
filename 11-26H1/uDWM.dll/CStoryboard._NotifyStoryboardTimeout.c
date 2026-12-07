/*
 * XREFs of ?_NotifyStoryboardTimeout@CStoryboard@@IEAAXXZ
 * Callers:
 *     ?OnStoryboardTimeout@CStoryboard@@QEAAJXZ
 * Callees:
 *     ?_EnumerateWindows@CStoryboard@@IEAAJW4EnumWindowFlags@1@@Z
 */

void __fastcall CStoryboard::_NotifyStoryboardTimeout(CStoryboard *this)
{
  CStoryboard::_EnumerateWindows(this, 2u);
}
