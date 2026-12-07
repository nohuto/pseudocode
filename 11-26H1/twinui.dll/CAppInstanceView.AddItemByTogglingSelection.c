/*
 * XREFs of ?AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsVisible@CAppInstanceView@@AEAA_NXZ
 *     ?_OnItemActivated@CAppInstanceView@@AEAAJPEBGPEAUIBindCtx@@W4TOUCHVIEW_VIEW_RESPONSE@@@Z
 */

__int64 __fastcall CAppInstanceView::AddItemByTogglingSelection(
        CAppInstanceView *this,
        const unsigned __int16 *a2,
        struct IBindCtx *a3)
{
  char *v3; // rbx

  v3 = (char *)this - 80;
  if ( CAppInstanceView::_IsVisible((CAppInstanceView *)((char *)this - 80)) )
  {
    return CAppInstanceView::_OnItemActivated((unsigned __int64)v3, a2, a3, 1);
  }
  else
  {
    return 2147942405LL;
  }
}
