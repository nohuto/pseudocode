/*
 * XREFs of _SnapFlyoutHost::ShowFlyoutAsync$_ResumeCoro$1_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$com_ptr@VSnapFlyoutHost@@@winrt@@QEAA@XZ
 */

void __fastcall SnapFlyoutHost::ShowFlyoutAsync__ResumeCoro_1_::_1_::dtor_0(__int64 a1, __int64 a2, __int64 a3)
{
  *(_QWORD *)(a2 + 56) = *(_QWORD *)(a2 + 112) + 24LL;
  winrt::com_ptr<SnapFlyoutHost>::~com_ptr<SnapFlyoutHost>(*(_QWORD ***)(a2 + 56), a2, a3);
}
