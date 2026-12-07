/*
 * XREFs of ?RemoveItemByTogglingSelection@CAppInstanceView@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z
 */

__int64 __fastcall CAppInstanceView::RemoveItemByTogglingSelection(CAppInstanceView *this, const unsigned __int16 *a2)
{
  return CAppInstanceView::_OnItemActivated((unsigned __int64)this - 80, a2, 0LL, 2);
}
