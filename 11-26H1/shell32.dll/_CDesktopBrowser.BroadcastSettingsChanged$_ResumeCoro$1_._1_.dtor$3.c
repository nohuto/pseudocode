/*
 * XREFs of _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::dtor$3
 * Callers:
 *     <none>
 * Callees:
 *     ??1factory_count_guard@impl@winrt@@QEAA@XZ
 */

void __fastcall CDesktopBrowser::BroadcastSettingsChanged__ResumeCoro_1_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 72) = *(_QWORD *)(a2 + 48) + 40LL;
  winrt::impl::factory_count_guard::~factory_count_guard(*(volatile signed __int64 ***)(a2 + 72));
}
