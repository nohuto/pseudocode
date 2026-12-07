/*
 * XREFs of ?UpdateSuggestionUIUpdateAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     wistd::__function::__func__lambda_b20741581692a8c5a8664dacae844cca__void___cdecl(void)_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMdmBoolPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA_NPEBG_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TextUICapabilityController::UpdateSuggestionUIUpdateAvailability(
        KeyboardHosting::TextUICapabilityController *this)
{
  bool MdmBoolPolicyValue; // al
  const WCHAR *v3; // r8
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  MdmBoolPolicyValue = KeyboardHosting::TextInputMdmPolicyHelper::GetMdmBoolPolicyValue(L"AllowTextInputSuggestionUpdate");
  v3 = L"1";
  if ( !MdmBoolPolicyValue )
  {
    v3 = L"0";
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**((_QWORD **)this + 8) + 8LL))(
         *((_QWORD *)this + 8),
         L"SuggestionUIUpdateEnabled",
         v3);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      266LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v4);
  }
}
