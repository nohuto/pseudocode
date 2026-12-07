/*
 * XREFs of _SnapFlyoutHost::ShowSnapBarOnMonitorAsync$_ResumeCoro$1_::_1_::dtor$1
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@VSnapFlyoutHost@@@winrt@@QEAA@XZ
 */

void __fastcall SnapFlyoutHost::ShowSnapBarOnMonitorAsync__ResumeCoro_1_::_1_::dtor_1(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  *(_QWORD *)(a2 + 48) = *(_QWORD *)(a2 + 160) + 56LL;
  winrt::com_ptr<SnapFlyoutHost>::~com_ptr<SnapFlyoutHost>(*(_QWORD ***)(a2 + 48), a2, a3);
}
