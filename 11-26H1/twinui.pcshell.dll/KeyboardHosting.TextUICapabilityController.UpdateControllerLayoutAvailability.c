/*
 * XREFs of ?UpdateControllerLayoutAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMdmPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA?AW4MdmAvailabilityPolicy@2@PEBGW432@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TextUICapabilityController::UpdateControllerLayoutAvailability(
        KeyboardHosting::TextUICapabilityController *this)
{
  int MdmPolicyValue; // eax
  const WCHAR *v3; // r8
  bool v4; // di
  int v5; // eax
  __int64 v6; // r8
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  MdmPolicyValue = KeyboardHosting::TextInputMdmPolicyHelper::GetMdmPolicyValue((__int64)L"TouchKeyboardControllerModeAvailability");
  v3 = L"1";
  if ( MdmPolicyValue == 2 )
  {
    v3 = L"0";
  }
  v4 = MdmPolicyValue != 2;
  v5 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**((_QWORD **)this + 8) + 8LL))(
         *((_QWORD *)this + 8),
         L"KeyboardModeEnabled_controller",
         v3);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      178LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v5);
  }
  LOBYTE(v6) = v4;
  (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 9) + 24LL))(*((_QWORD *)this + 9), 7LL, v6);
}
