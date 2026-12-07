/*
 * XREFs of ?UpdateViewMovingStateInShellPreference@TextUIController@KeyboardHosting@@AEAAXI_N@Z
 * Callers:
 *     ?OnHwndHostMoveCompleted@TextUIController@KeyboardHosting@@QEAAJIAEBUtagRECT@@@Z
 *     ?OnHwndHostMoveStarted@TextUIController@KeyboardHosting@@QEAAJI@Z
 *     _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::operator()
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ??$UpdateViewMovingState@AEAIAEA_N@TouchKeyboardExperienceTelemetryLogger@@SAXAEAIAEA_N@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall KeyboardHosting::TextUIController::UpdateViewMovingStateInShellPreference(
        KeyboardHosting::TextUIController *this,
        unsigned int a2,
        char a3)
{
  _WORD *v6; // rax
  const WCHAR *v7; // r8
  _QWORD *v8; // rdx
  int v9; // eax
  char v10[8]; // [rsp+20h] [rbp-49h] BYREF
  unsigned int v11[4]; // [rsp+28h] [rbp-41h] BYREF
  _QWORD Src[4]; // [rsp+38h] [rbp-31h] BYREF
  _QWORD v13[9]; // [rsp+58h] [rbp-11h] BYREF
  _WORD v14[3]; // [rsp+A2h] [rbp+39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v11[0] = a2;
  v10[0] = a3;
  TouchKeyboardExperienceTelemetryLogger::UpdateViewMovingState<unsigned int &,bool &>((int *)v11, v10);
  std::wstring::wstring((__int64)Src, (__int64)L"ViewEnteredMoveSize_");
  v6 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v14, a2);
  std::wstring::wstring((__int64)v13, v6, v14);
  std::wstring::append(Src, v13);
  std::wstring::_Tidy_deallocate((__int64)v13);
  v7 = L"1";
  if ( !a3 )
  {
    v7 = L"0";
  }
  v8 = Src;
  if ( Src[3] > 7uLL )
  {
    v8 = (_QWORD *)Src[0];
  }
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *, const WCHAR *))(**((_QWORD **)this + 13) + 8LL))(
         *((_QWORD *)this + 13),
         v8,
         v7);
  if ( v9 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2633LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v9);
  }
  std::wstring::_Tidy_deallocate((__int64)Src);
}
