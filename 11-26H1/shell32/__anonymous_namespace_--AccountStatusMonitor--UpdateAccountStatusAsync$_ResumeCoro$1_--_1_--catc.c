/*
 * XREFs of __anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync$_ResumeCoro$1_::_1_::catch$23 @ 0x1805DA2A7
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x18004C4C0 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180192A3C (-Log_CaughtException@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall _anonymous_namespace_::AccountStatusMonitor::UpdateAccountStatusAsync__ResumeCoro_1_::_1_::catch_23(
        __int64 a1,
        __int64 a2)
{
  const char *v3; // r9

  wil::details::SetEvent(*(wil::details **)(*(_QWORD *)(*(_QWORD *)(a2 + 48) + 584LL) + 32LL), (void *)a2);
  wil::details::in1diag3::Log_CaughtException(
    *(wil::details::in1diag3 **)(a2 + 280),
    (void *)0xAB,
    (int)"onecoreuap\\shell\\windows.storage\\sharedstoragesources\\homefoldersettings.cpp",
    v3);
  return 0LL;
}
