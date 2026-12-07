/*
 * XREFs of _CDesktopPositioner::_GetRestorePosition_::_1_::dtor$6
 * Callers:
 *     <none>
 * Callees:
 *     ??1ThreadErrorContext@wil@@QEAA@XZ
 */

void __fastcall CDesktopPositioner::_GetRestorePosition_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  wil::ThreadErrorContext::~ThreadErrorContext((wil::ThreadErrorContext *)(a2 + 136));
}
