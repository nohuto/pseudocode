/*
 * XREFs of _ComponentUIHostedAppFrame::_ComponentUIHostedAppFrame_::_1_::dtor$2 @ 0x1803F5C9C
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ComponentUIHostedAppFrame::_ComponentUIHostedAppFrame_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<DirectUI::Element,SafeElementDeleter>::~unique_ptr<DirectUI::Element,SafeElementDeleter>(*(_QWORD *)(a2 + 80) + 136LL);
}
