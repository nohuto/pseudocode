/*
 * XREFs of ?OnStartFailedToGetForeground@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x180370790
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnStartFailedToGetForegroundImpl@XamlLauncherState@@AEAAJXZ @ 0x1803707C8 (-OnStartFailedToGetForegroundImpl@XamlLauncherState@@AEAAJXZ.c)
 */

__int64 __fastcall XamlLauncherState::OnStartFailedToGetForeground(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::IStartExperienceManager *a2,
        struct IInspectable *a3)
{
  int ForegroundImpl; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  ForegroundImpl = XamlLauncherState::OnStartFailedToGetForegroundImpl(this);
  v4 = ForegroundImpl;
  if ( ForegroundImpl < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4DB,
      (__int64)"shell\\twinui\\launcher\\valance\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)ForegroundImpl);
  return v4;
}
