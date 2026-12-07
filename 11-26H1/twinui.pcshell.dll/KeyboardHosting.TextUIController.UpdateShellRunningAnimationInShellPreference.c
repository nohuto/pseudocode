/*
 * XREFs of ?UpdateShellRunningAnimationInShellPreference@TextUIController@KeyboardHosting@@AEAAXIPEBG_N@Z
 * Callers:
 *     ?AnimateInputView@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@PEAUHWND__@@_N@Z
 *     ?HideInputView@TextUIController@KeyboardHosting@@AEAAJI_N@Z
 *     ?OnStoryboardCompleted@TextUIController@KeyboardHosting@@UEAAXXZ
 *     ?OnUWPViewDestroyed@TextUIController@KeyboardHosting@@QEAAJPEAUTextUIViewInfo@2@@Z
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ??$UpdateRunningAnimation@AEAIAEAPEBGAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEAPEBGAEA_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall KeyboardHosting::TextUIController::UpdateShellRunningAnimationInShellPreference(
        KeyboardHosting::TextUIController *this,
        unsigned int a2,
        const unsigned __int16 *a3,
        char a4)
{
  _WORD *v8; // rax
  const WCHAR *v9; // r8
  _QWORD *v10; // rdx
  int v11; // eax
  char v12[8]; // [rsp+20h] [rbp-69h] BYREF
  unsigned int v13[4]; // [rsp+28h] [rbp-61h] BYREF
  const WCHAR *v14; // [rsp+38h] [rbp-51h] BYREF
  _QWORD Src[4]; // [rsp+40h] [rbp-49h] BYREF
  _QWORD v16[9]; // [rsp+60h] [rbp-29h] BYREF
  _WORD v17[3]; // [rsp+AAh] [rbp+21h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v13[0] = a2;
  v14 = a3;
  v12[0] = a4;
  TouchKeyboardExperienceTelemetryLogger::UpdateRunningAnimation<unsigned int &,unsigned short const * &,bool &>(
    (int *)v13,
    &v14,
    v12);
  std::wstring::wstring((__int64)Src, (__int64)L"ShellRunningAnimation_");
  std::wstring::append((__int64)Src, (__int64)a3);
  std::wstring::append((__int64)Src, (__int64)L"_");
  v8 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v17, a2);
  std::wstring::wstring((__int64)v16, v8, v17);
  std::wstring::append(Src, v16);
  std::wstring::_Tidy_deallocate((__int64)v16);
  v9 = L"1";
  if ( !a4 )
  {
    v9 = L"0";
  }
  v10 = Src;
  if ( Src[3] > 7uLL )
  {
    v10 = (_QWORD *)Src[0];
  }
  v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, const WCHAR *))(**((_QWORD **)this + 13) + 8LL))(
          *((_QWORD *)this + 13),
          v10,
          v9);
  if ( v11 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2623LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v11);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
}
