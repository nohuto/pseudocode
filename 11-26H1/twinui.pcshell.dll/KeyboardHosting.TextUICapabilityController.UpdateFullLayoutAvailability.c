/*
 * XREFs of ?UpdateFullLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     wistd::__function::__func__lambda_1c49ac4b592dc396c690351ceec26814__void___cdecl(void)_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMdmPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA?AW4MdmAvailabilityPolicy@2@PEBGW432@@Z
 *     ?IsCompatibilityKeyboardEnabled@KeyboardHosting@@YA_NXZ
 *     ?IsKeyboardFilterServiceRunning@KeyboardHosting@@YA_NXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     IsUserAssignedAccessSingleApp
 */

void __fastcall KeyboardHosting::TextUICapabilityController::UpdateFullLayoutAvailability(
        KeyboardHosting::TextUICapabilityController *this)
{
  int MdmPolicyValue; // eax
  KeyboardHosting *v3; // rcx
  bool v4; // al
  const WCHAR *v5; // rdi
  int v6; // eax
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  MdmPolicyValue = KeyboardHosting::TextInputMdmPolicyHelper::GetMdmPolicyValue((__int64)L"TouchKeyboardFullModeAvailability");
  v4 = MdmPolicyValue == 2
    || !MdmPolicyValue
    && (IsUserAssignedAccessSingleApp((void *)0xFFFFFFFFFFFFFFFCLL)
     || KeyboardHosting::IsKeyboardFilterServiceRunning(v3))
    && !KeyboardHosting::IsCompatibilityKeyboardEnabled(v3);
  v5 = L"0";
  if ( !v4 )
  {
    v5 = L"1";
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**((_QWORD **)this + 8) + 8LL))(
         *((_QWORD *)this + 8),
         L"KeyboardModeEnabled_full",
         v5);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      119LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v6);
  }
  v7 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**((_QWORD **)this + 8) + 8LL))(
         *((_QWORD *)this + 8),
         L"KeyboardModeEnabled_full106",
         v5);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      120LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v7);
  }
}
