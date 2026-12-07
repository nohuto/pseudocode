/*
 * XREFs of ?PostCortanaOrSearchVisibility@XamlLauncherState@@AEAAX_NPEAUHMONITOR__@@@Z
 * Callers:
 *     ?Hide@XamlLauncherState@@UEAAJXZ
 *     ?HideCortana@XamlLauncherState@@UEAAXXZ
 *     ?HideSearchWithArgs@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 *     ?OnCortanaDestroyed@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?OnCortanaHidden@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?OnCortanaNotifyRelaunch@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@URect@Foundation@6@@Z
 *     ?OnCortanaShown@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@3456@@Z
 *     ?Show@XamlLauncherState@@UEAAJPEAUHSTRING__@@@Z
 *     ?ShowSearchFromOpenStart@XamlLauncherState@@AEAAJPEAUHSTRING__@@W4DismissStartShowSearchOptions@@@Z
 *     ?ShowSearchWithStart@XamlLauncherState@@AEAAJW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?PostTaskbarMessage@@YAXI_K_J@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall XamlLauncherState::PostCortanaOrSearchVisibility(
        XamlLauncherState *this,
        unsigned __int8 a2,
        LPARAM a3)
{
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // rdx
  __int64 *v8; // rcx
  __int64 v9; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  char v11; // [rsp+38h] [rbp+10h] BYREF

  PostTaskbarMessage((__int64)this, a2, a3);
  v5 = *((_QWORD *)this + 11);
  v11 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 480LL))(v5, &v11);
  if ( v6 >= 0 )
  {
    LOBYTE(v7) = a2;
    v8 = (__int64 *)*((_QWORD *)this + 16);
    v9 = *v8;
    if ( v11 )
    {
      (*(void (__fastcall **)(__int64 *, __int64))(v9 + 80))(v8, v7);
    }
    else
    {
      (*(void (__fastcall **)(__int64 *, __int64))(v9 + 72))(v8, v7);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      3527LL,
      (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
      (const char *)(unsigned int)v6);
  }
}
