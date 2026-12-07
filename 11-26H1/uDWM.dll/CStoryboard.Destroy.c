/*
 * XREFs of ?Destroy@CStoryboard@@UEAAXXZ
 * Callers:
 *     ?Destroy@CAppArrangementDelayed@@EEAAXXZ
 *     ?Destroy@CSlideOut@@UEAAXXZ
 *     ?Destroy@CVirtualDesktopSwitch@@EEAAXXZ
 * Callees:
 *     ?_Cleanup@CStoryboard@@IEAAXXZ
 *     ?Release@CStoryboard@@QEAAKXZ
 */

void __fastcall CStoryboard::Destroy(CStoryboard *this)
{
  CStoryboard::_Cleanup(this);
  CStoryboard::Release(this);
}
