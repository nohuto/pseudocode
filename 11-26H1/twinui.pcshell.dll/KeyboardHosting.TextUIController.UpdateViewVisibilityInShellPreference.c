/*
 * XREFs of ?UpdateViewVisibilityInShellPreference@TextUIController@KeyboardHosting@@AEAAXI_N@Z
 * Callers:
 *     ?FireInputPaneHidingEvent@TextUIController@KeyboardHosting@@QEAAXI_N@Z
 *     ?FireInputPaneShowingEvent@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@AEBU3@@Z
 * Callees:
 *     ??$?0PEAG$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEAG0AEBV?$allocator@G@1@@Z
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall KeyboardHosting::TextUIController::UpdateViewVisibilityInShellPreference(
        KeyboardHosting::TextUIController *this,
        unsigned int a2,
        unsigned __int8 a3)
{
  unsigned int v5; // edi
  _WORD *v6; // rax
  __int64 v7; // rsi
  __int64 (__fastcall *v8)(__int64, _QWORD *, _QWORD *); // rbx
  _WORD *v9; // rax
  _QWORD *v10; // r8
  _QWORD *v11; // rdx
  int v12; // eax
  _QWORD v13[4]; // [rsp+28h] [rbp-31h] BYREF
  _QWORD Src[9]; // [rsp+48h] [rbp-11h] BYREF
  _WORD v15[3]; // [rsp+92h] [rbp+39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v5 = a3;
  std::wstring::wstring((__int64)Src, (__int64)L"ViewVisibilityUpdated_");
  v6 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v15, a2);
  std::wstring::wstring((__int64)v13, v6, v15);
  std::wstring::append(Src, v13);
  std::wstring::_Tidy_deallocate((__int64)v13);
  v7 = *((_QWORD *)this + 13);
  v8 = *(__int64 (__fastcall **)(__int64, _QWORD *, _QWORD *))(*(_QWORD *)v7 + 8LL);
  v9 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v15, v5);
  std::wstring::wstring((__int64)v13, v9, v15);
  v10 = v13;
  if ( v13[3] > 7uLL )
  {
    v10 = (_QWORD *)v13[0];
  }
  v11 = Src;
  if ( Src[3] > 7uLL )
  {
    v11 = (_QWORD *)Src[0];
  }
  v12 = v8(v7, v11, v10);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      2606LL,
      (__int64)"pcshell\\twinui\\touchkeyboardexperiencemanager\\lib\\textuicontroller.cpp",
      (const char *)(unsigned int)v12);
  }
  std::wstring::_Tidy_deallocate((__int64)v13);
  std::wstring::_Tidy_deallocate((__int64)Src);
}
