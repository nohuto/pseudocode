/*
 * XREFs of ?UpdateDictationKeyAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 * Callers:
 *     ?UpdateDictationAvailability@TextUICapabilityController@KeyboardHosting@@QEAAXXZ
 *     wistd::__function::__func__lambda_03673e12a61c57a517fe1e2a6e042f74__void___cdecl(void)_::operator()
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?GetMdmIntPolicyValue@TextInputMdmPolicyHelper@KeyboardHosting@@SAHPEBGH@Z
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall KeyboardHosting::TextUICapabilityController::UpdateDictationKeyAvailability(
        KeyboardHosting::TextUICapabilityController *this)
{
  signed int MdmIntPolicyValue; // edx
  _QWORD *v3; // r8
  int v4; // eax
  const char *v5; // r9
  _QWORD v6[4]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  MdmIntPolicyValue = KeyboardHosting::TextInputMdmPolicyHelper::GetMdmIntPolicyValue(
                        L"TouchKeyboardDictationButtonAvailability",
                        0);
  try
  {
    std::to_wstring((__int64)v6, MdmIntPolicyValue);
    v3 = v6;
    if ( v6[3] > 7uLL )
    {
      v3 = (_QWORD *)v6[0];
    }
    v4 = (*(__int64 (__fastcall **)(_QWORD, const WCHAR *, _QWORD *))(**((_QWORD **)this + 8) + 8LL))(
           *((_QWORD *)this + 8),
           L"TouchKeyboardDictationButtonAvailability",
           v3);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        225LL,
        (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
        (const char *)(unsigned int)v4);
    }
    std::wstring::_Tidy_deallocate((__int64)v6);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0xE3,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicapabilitycontroller.cpp",
      v5);
  }
}
