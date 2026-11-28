/*
 * XREFs of _CDesktopBrowser::BroadcastSettingsChanged$_ResumeCoro$1_::_1_::dtor$3 @ 0x1805D88A4
 * Callers:
 *     <none>
 * Callees:
 *     ??1factory_count_guard@impl@winrt@@QEAA@XZ @ 0x1801C2454 (--1factory_count_guard@impl@winrt@@QEAA@XZ.c)
 */

void __fastcall CDesktopBrowser::BroadcastSettingsChanged__ResumeCoro_1_::_1_::dtor_3(__int64 a1, __int64 a2)
{
  *(_QWORD *)(a2 + 72) = *(_QWORD *)(a2 + 48) + 40LL;
  winrt::impl::factory_count_guard::~factory_count_guard(*(volatile signed __int64 ***)(a2 + 72));
}
