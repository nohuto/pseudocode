/*
 * XREFs of ?_LaunchSettings@UserTileFlyout@@AEAAXXZ @ 0x18030F3F0
 * Callers:
 *     ?OnEvent@UserTileFlyout@@MEAAXPEAUEvent@DirectUI@@@Z @ 0x18030E790 (-OnEvent@UserTileFlyout@@MEAAXPEAUEvent@DirectUI@@@Z.c)
 *     ?OnInput@UserTileFlyout@@MEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18030EBA0 (-OnInput@UserTileFlyout@@MEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x18003D2B0 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F3B4 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x180135E98 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CTaskWrapper@V_lambda_231063ab5936c781c9ed0fda0eaef498_@@@ComTaskPool@Internal@Windows@@AEBV_lambda_231063ab5936c781c9ed0fda0eaef498_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CTaskWrapper@V_lambda_231063ab5936c781c9ed0fda0eaef498_@@@ComTaskPool@Internal@Windows@@@12@AEBV_lambda_231063ab5936c781c9ed0fda0eaef498_@@@Z @ 0x18030D998 (--$Make@V-$CTaskWrapper@V_lambda_231063ab5936c781c9ed0fda0eaef498_@@@ComTaskPool@Internal@Window.c)
 */

void __fastcall UserTileFlyout::_LaunchSettings(UserTileFlyout *this)
{
  int ElementRootHWND; // eax
  Windows::Internal::ComTaskPool::CRemoteTask *v2; // rcx
  Windows::Internal::ComTaskPool::CRemoteTask **v3; // rax
  Windows::Internal::ComTaskPool::CRemoteTask *v4; // rbx
  HWND v5; // rsi
  DWORD CurrentThreadId; // eax
  volatile int *v7; // rdx
  HWND v8; // [rsp+58h] [rbp+10h] BYREF
  Windows::Internal::ComTaskPool::CRemoteTask *v9; // [rsp+60h] [rbp+18h] BYREF

  ElementRootHWND = DUI_GetElementRootHWND(this, &v8);
  v2 = (Windows::Internal::ComTaskPool::CRemoteTask *)v8;
  if ( ElementRootHWND < 0 )
    v2 = 0LL;
  v9 = v2;
  v3 = (Windows::Internal::ComTaskPool::CRemoteTask **)Microsoft::WRL::Details::Make<Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_231063ab5936c781c9ed0fda0eaef498_>,_lambda_231063ab5936c781c9ed0fda0eaef498_ const &>(
                                                         &v8,
                                                         &v9);
  v4 = *v3;
  *v3 = 0LL;
  v5 = v8;
  v9 = v4;
  if ( v8 )
  {
    v8 = 0LL;
    (*(void (__fastcall **)(HWND))(*(_QWORD *)v5 + 16LL))(v5);
  }
  CurrentThreadId = GetCurrentThreadId();
  Windows::Internal::ComTaskPool::RunTask(1u, 0, CurrentThreadId, 0, (IUnknown *)v4, 0LL);
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&v9, v7);
}
