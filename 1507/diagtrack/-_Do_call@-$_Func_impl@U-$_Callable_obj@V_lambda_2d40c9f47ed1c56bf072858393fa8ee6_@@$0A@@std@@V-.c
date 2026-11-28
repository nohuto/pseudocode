/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_2d40c9f47ed1c56bf072858393fa8ee6_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x180027A40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000573C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000AB74 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001FED4 (-LoadSettingsFromFile@CSettingsManager@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@GU-$char_t.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl<std::_Callable_obj<_lambda_2d40c9f47ed1c56bf072858393fa8ee6_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  const wchar_t *FullFilePath; // rax
  const wchar_t *v5; // rcx
  bool v6; // bl
  const GUID *v7; // r8
  const GUID *v8; // r9
  int SettingsFromFile; // eax
  void *v11[3]; // [rsp+28h] [rbp-60h] BYREF
  unsigned __int64 v12; // [rsp+40h] [rbp-48h]
  void *v13[4]; // [rsp+48h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  FullFilePath = (const wchar_t *)CAutoFindFile::getFullFilePath(a2, v11);
  v5 = *(const wchar_t **)(a1 + 8);
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    FullFilePath = *(const wchar_t **)FullFilePath;
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const wchar_t **)v5;
  v6 = _wcsicmp(v5, FullFilePath) != 0;
  if ( v12 >= 8 )
    operator delete(v11[0]);
  v12 = 7LL;
  v11[2] = 0LL;
  LOWORD(v11[0]) = 0;
  if ( v6 )
  {
    CAutoFindFile::getFullFilePath(a2, v13);
    SettingsFromFile = Microsoft::Diagnostics::CSettingsManager::LoadSettingsFromFile(
                         *(_QWORD *)(a1 + 16),
                         (const struct _TlgProvider_t *)v13,
                         v7,
                         v8);
    if ( SettingsFromFile < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1B2,
        (__int64)"base\\diagnosis\\diagtrack\\engine\\settingsmanager.cpp",
        (const char *)(unsigned int)SettingsFromFile);
    if ( v13[3] >= (void *)8 )
      operator delete(v13[0]);
  }
  return 1;
}
