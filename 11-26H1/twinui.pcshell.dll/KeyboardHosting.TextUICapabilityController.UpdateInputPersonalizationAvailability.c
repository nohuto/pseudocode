/*
 * XREFs of ?UpdateInputPersonalizationAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     wistd::__function::__func__lambda_534b341378ed9cab4be288a2bb451e0c__void___cdecl(void)_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TextUICapabilityController::UpdateInputPersonalizationAvailability(
        KeyboardHosting::TextUICapabilityController *this)
{
  int PolicyInt; // eax
  int v3; // edx
  const WCHAR *v4; // r8
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 1;
  PolicyInt = PolicyManager_GetPolicyInt((__int64)L"Privacy", (__int64)L"AllowInputPersonalization", (__int64)&v7);
  if ( PolicyInt >= 0 )
  {
    v3 = v7;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      273LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)PolicyInt);
    v3 = 1;
    v7 = 1;
  }
  v4 = L"1";
  if ( v3 != 1 )
  {
    v4 = L"0";
  }
  v5 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**((_QWORD **)this + 8) + 8LL))(
         *((_QWORD *)this + 8),
         L"AllowInputPersonalization",
         v4);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      277LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v5);
  }
}
