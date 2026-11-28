/*
 * XREFs of ?SetLayout@CGridModelModify@@UEAAXPEAUIGridLayout@@@Z @ 0x180114330
 * Callers:
 *     ?SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z @ 0x180117570 (-SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CGridModelModify::SetLayout(CGridModelModify *this, struct IGridLayout *a2)
{
  Microsoft::WRL::ComPtr<IGridLayoutModify>::operator=((char *)this + 80, a2);
}
