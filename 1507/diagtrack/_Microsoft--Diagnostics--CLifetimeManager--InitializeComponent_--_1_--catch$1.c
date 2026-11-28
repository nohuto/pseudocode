/*
 * XREFs of _Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch$1 @ 0x1800DE4C4
 * Callers:
 *     <none>
 * Callees:
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x180005474 (-ResultFromCaughtException@wil@@YAJXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void *__fastcall Microsoft::Diagnostics::CLifetimeManager::InitializeComponent_::_1_::catch_1(__int64 a1, __int64 a2)
{
  int v3; // eax
  wil::details::in1diag3 *v4; // rcx

  v3 = Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent(*(Microsoft::Diagnostics::CLifetimeManager **)(a2 + 136));
  v4 = *(wil::details::in1diag3 **)(a2 + 680);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      v4,
      (void *)0x15F,
      (__int64)"base\\diagnosis\\diagtrack\\main\\lifetimemanager.cpp",
      (const char *)(unsigned int)v3);
  *(_DWORD *)(a2 + 88) = wil::ResultFromCaughtException(v4);
  return &loc_1800034E1;
}
