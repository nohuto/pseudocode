/*
 * XREFs of _GuidedSnapAssistControl::GuidedSnapAssistControl_::_1_::dtor$2
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UISnapComponent@@@winrt@@QEAA@XZ
 */

__int64 __fastcall GuidedSnapAssistControl::GuidedSnapAssistControl_::_1_::dtor_2(__int64 a1, __int64 a2)
{
  return winrt::com_ptr<ISnapComponent>::~com_ptr<ISnapComponent>((RTL_SRWLOCK *)(*(_QWORD *)(a2 + 96) + 24LL));
}
