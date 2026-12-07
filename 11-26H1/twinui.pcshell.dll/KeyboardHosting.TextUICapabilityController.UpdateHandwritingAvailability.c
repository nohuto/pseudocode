/*
 * XREFs of ?UpdateHandwritingAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?InitializeTabTipAdapter@TouchKeyboardExperienceManager2@@AEAAJXZ
 *     wistd::__function::__func__lambda_11c9bc41c51afbbba995fe5da6abb8ba__void___cdecl(void)_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetMdmPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SA?AW4MdmAvailabilityPolicy@2@PEBGW432@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TextUICapabilityController::UpdateHandwritingAvailability(
        KeyboardHosting::TextUICapabilityController *this)
{
  int MdmPolicyValue; // edi
  int v3; // eax
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(__int64, const WCHAR *, const WCHAR *); // rax
  int v6; // eax
  __int64 v7; // rdx
  int v8; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  MdmPolicyValue = KeyboardHosting::TextInputMdmPolicyHelper::GetMdmPolicyValue((__int64)L"TouchKeyboardHandwritingModeAvailability");
  v3 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**((_QWORD **)this + 8) + 8LL))(
         *((_QWORD *)this + 8),
         L"KeyboardModeEnabled_handwritinglinenarrow",
         L"0");
  if ( v3 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      159LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v3);
  }
  v4 = *((_QWORD *)this + 8);
  v5 = *(__int64 (__fastcall **)(__int64, const WCHAR *, const WCHAR *))(*(_QWORD *)v4 + 8LL);
  if ( MdmPolicyValue == 2 )
  {
    v6 = v5(v4, L"KeyboardModeEnabled_handwritingline", L"0");
    if ( v6 >= 0 )
    {
      return;
    }
    v7 = 163LL;
    goto LABEL_10;
  }
  v8 = v5(v4, L"KeyboardModeEnabled_handwritingline", L"1");
  if ( v8 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      167LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v8);
  }
  v6 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, const WCHAR *))(**((_QWORD **)this + 8) + 8LL))(
         *((_QWORD *)this + 8),
         L"DefaultPenKeyboardMode",
         L"handwritingline");
  if ( v6 < 0 )
  {
    v7 = 168LL;
LABEL_10:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v7,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      (const char *)(unsigned int)v6);
  }
}
