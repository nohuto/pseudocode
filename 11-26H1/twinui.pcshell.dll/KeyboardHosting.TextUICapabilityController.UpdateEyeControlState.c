/*
 * XREFs of ?UpdateEyeControlState@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryReadBool@KeyboardHosting@@YA?AV?$optional@_N@std@@PEAUHKEY__@@PEBG1@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TextUICapabilityController::UpdateEyeControlState(
        KeyboardHosting::TextUICapabilityController *this)
{
  bool *v2; // rax
  __int64 v3; // rdx
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  bool v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = KeyboardHosting::TryReadBool(&v6, HKEY_CURRENT_USER, L"Software\\Microsoft\\Input\\EC", L"Enabled");
  LOBYTE(v3) = v2[1] && *v2;
  v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 9) + 8LL))(*((_QWORD *)this + 9), v3);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      251LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v4);
  }
}
