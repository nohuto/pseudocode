/*
 * XREFs of _AppViewDataSourceAdapter::HandleTaskGroupSwitchItemAdded_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@UISnapComponent@@@winrt@@QEAA@XZ
 */

__int64 __fastcall AppViewDataSourceAdapter::HandleTaskGroupSwitchItemAdded_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return winrt::com_ptr<ISnapComponent>::~com_ptr<ISnapComponent>((RTL_SRWLOCK *)(a2 + 56));
}
