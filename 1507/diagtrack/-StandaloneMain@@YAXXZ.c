/*
 * XREFs of ?StandaloneMain@@YAXXZ @ 0x180008A00
 * Callers:
 *     RunDll32Main @ 0x180008D90 (RunDll32Main.c)
 * Callees:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800026A4 (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18000353C (-UninitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?MarkDiagTrackActive@@YA_NXZ @ 0x18000805C (-MarkDiagTrackActive@@YA_NXZ.c)
 *     ?CreateDiagTrackShutdownEvent@@YAJH@Z @ 0x180008358 (-CreateDiagTrackShutdownEvent@@YAJH@Z.c)
 *     _lambda_933e2d0228dc168c202ccb93474ffca2_::operator() @ 0x180008AE0 (_lambda_933e2d0228dc168c202ccb93474ffca2_--operator().c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18000A170 (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18000AD58 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000AD94 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

void StandaloneMain(void)
{
  int v0; // eax
  __int64 v1; // rdx
  const char *v2; // r9
  int v3; // [rsp+20h] [rbp-18h] BYREF
  char v4; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int v6; // [rsp+40h] [rbp+8h] BYREF
  int *v7; // [rsp+48h] [rbp+10h] BYREF

  v6 = 0;
  v7 = &v6;
  wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>(&v3, &v7);
  if ( !MarkDiagTrackActive() )
  {
    v6 = 183;
    goto LABEL_12;
  }
  if ( (int)CreateDiagTrackShutdownEvent(1) >= 0 )
  {
    v0 = Microsoft::Diagnostics::CLifetimeManager::InitializeComponent((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
    v6 = v0;
    if ( v0 < 0 )
    {
      v1 = 570LL;
LABEL_11:
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)v1,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
        (const char *)(unsigned int)v0,
        v3);
      goto LABEL_12;
    }
    if ( g_stopEvent && WaitForSingleObject(g_stopEvent, 0xFFFFFFFF) )
      wil::details::in1diag3::Return_GetLastErrorPreRelease(
        retaddr,
        (void *)0xFC,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
        v2);
    v0 = Microsoft::Diagnostics::CLifetimeManager::UninitializeComponent((Microsoft::Diagnostics::CLifetimeManager *)&gs_lifetimeManager);
    v6 = v0;
    if ( v0 < 0 )
    {
      v1 = 579LL;
      goto LABEL_11;
    }
  }
LABEL_12:
  if ( v4 )
  {
    v4 = 0;
    lambda_933e2d0228dc168c202ccb93474ffca2_::operator()(&v3);
  }
}
