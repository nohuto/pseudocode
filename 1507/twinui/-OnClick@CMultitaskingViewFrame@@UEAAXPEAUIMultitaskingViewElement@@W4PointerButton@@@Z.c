/*
 * XREFs of ?OnClick@CMultitaskingViewFrame@@UEAAXPEAUIMultitaskingViewElement@@W4PointerButton@@@Z @ 0x18038D740
 * Callers:
 *     <none>
 * Callees:
 *     ?IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z @ 0x180087320 (-IsSameElement@ElementHelpers@@YA_NPEAUIMultitaskingViewElement@@0@Z.c)
 */

_UNKNOWN **__fastcall CMultitaskingViewFrame::OnClick(
        __int64 a1,
        ElementHelpers *a2,
        struct IMultitaskingViewElement *a3)
{
  ElementHelpers::IsSameElement(a2, *(struct IMultitaskingViewElement **)(a1 + 2384), a3);
  return AsyncFrameEvents::_NotifyFrameEvent<_lambda_f53491271e1b7c958fc1c821f98bdcbf_>((IUnknown_vtbl **)(a1 + 2320));
}
