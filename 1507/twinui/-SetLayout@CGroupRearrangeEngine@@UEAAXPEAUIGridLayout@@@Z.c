/*
 * XREFs of ?SetLayout@CGroupRearrangeEngine@@UEAAXPEAUIGridLayout@@@Z @ 0x18011FE20
 * Callers:
 *     ?SetLayout@CTileView@@UEAAXPEAUIGridLayout@@@Z @ 0x180119DE0 (-SetLayout@CTileView@@UEAAXPEAUIGridLayout@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGroupRearrangeEngine::SetLayout(CGroupRearrangeEngine *this, struct IGridLayout *a2)
{
  Microsoft::WRL::ComPtr<IGridLayoutModify>::operator=((char *)this + 32, a2);
}
