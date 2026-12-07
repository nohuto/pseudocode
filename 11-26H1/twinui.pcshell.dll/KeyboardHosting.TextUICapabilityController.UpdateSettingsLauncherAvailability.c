/*
 * XREFs of ?UpdateSettingsLauncherAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     ?OnOobeCompleted@TouchKeyboardExperienceManager2@@EEAAXXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?IsAnyOOBE@@YA_NXZ
 *     ?IsKeyboardFilterServiceRunning@KeyboardHosting@@YA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsUserAssignedAccessSingleApp
 */

void __fastcall KeyboardHosting::TextUICapabilityController::UpdateSettingsLauncherAvailability(
        KeyboardHosting::TextUICapabilityController *this)
{
  KeyboardHosting *v2; // rcx
  char v3; // al
  const WCHAR *v4; // r8
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( IsUserAssignedAccessSingleApp((void *)0xFFFFFFFFFFFFFFFCLL)
    || KeyboardHosting::IsKeyboardFilterServiceRunning(v2)
    || (v3 = IsAnyOOBE()) != 0 )
  {
    v3 = 1;
  }
  v4 = L"0";
  if ( !v3 )
  {
    v4 = L"1";
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**((_QWORD **)this + 8) + 8LL))(
         *((_QWORD *)this + 8),
         L"IsSettingsLauncherAvailable",
         v4);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      323LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v5);
  }
}
