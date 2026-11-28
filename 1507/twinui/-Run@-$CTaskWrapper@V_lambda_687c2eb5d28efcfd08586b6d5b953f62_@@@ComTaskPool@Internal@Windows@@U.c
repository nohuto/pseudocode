/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_687c2eb5d28efcfd08586b6d5b953f62_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18039FB90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?s_LoadIconSync@CWinRTAppIconLoader@@SAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAVCAsyncLoadResult@1@@Z @ 0x18039FD80 (-s_LoadIconSync@CWinRTAppIconLoader@@SAJPEAUIWinRTApplicationView@@AEBUtagSIZE@@11IPEAVCAsyncLoa.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_687c2eb5d28efcfd08586b6d5b953f62_>::Run(
        __int64 a1)
{
  int IconSync; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  IconSync = CWinRTAppIconLoader::s_LoadIconSync(
               *(struct IWinRTApplicationView **)(a1 + 16),
               (const struct tagSIZE *)(a1 + 40),
               (const struct tagSIZE *)(a1 + 48),
               (const struct tagSIZE *)(a1 + 56),
               *(_DWORD *)(a1 + 64),
               *(struct CWinRTAppIconLoader::CAsyncLoadResult **)(a1 + 32));
  if ( IconSync < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x3E,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\immersiveappiconloader.cpp",
      (const char *)(unsigned int)IconSync);
}
