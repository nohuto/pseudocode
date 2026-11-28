/*
 * XREFs of ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x18003524C
 * Callers:
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@1@Z @ 0x18003513C (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_.c)
 *     ?ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@@Z @ 0x180493360 (-ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHEL.c)
 * Callees:
 *     ?CreateViewArrayForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIObjectArray@@@Z @ 0x180035170 (-CreateViewArrayForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIObjectArray@@.c)
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x1800352F0 (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18007BF50 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::PerformPositionerHandoff(
        __int64 a1,
        struct IUnknown *a2,
        __int64 a3,
        __int64 a4,
        int a5)
{
  ShellPositionerManager *v9; // rcx
  int ViewArrayForView; // eax
  unsigned int v11; // ebx
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-28h]
  struct IObjectArray *v15[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v15[1] = (struct IObjectArray *)-2LL;
  v15[0] = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v15);
  ViewArrayForView = ShellPositionerManager::CreateViewArrayForView(v9, a2, v15);
  v11 = ViewArrayForView;
  if ( ViewArrayForView < 0 )
  {
    v13 = 637LL;
LABEL_7:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)ViewArrayForView,
      v14);
    goto LABEL_4;
  }
  v14 = a5;
  ViewArrayForView = ShellPositionerManager::PerformPositionerHandoff(a1, v15[0], a3, a4);
  v11 = ViewArrayForView;
  if ( ViewArrayForView < 0 )
  {
    v13 = 638LL;
    goto LABEL_7;
  }
  v11 = 0;
LABEL_4:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(v15);
  return v11;
}
