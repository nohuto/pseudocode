/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_3edca7bebae89547c0f8e74f222c54aa_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x18000A750
 * Callers:
 *     <none>
 * Callees:
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000AB74 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?getFileName@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000AC4C (-getFileName@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000AD30 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall std::_Func_impl<std::_Callable_obj<_lambda_3edca7bebae89547c0f8e74f222c54aa_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 FileName; // rax
  char v4; // bl
  __int64 v5; // rax
  char v6; // di
  __int64 FullFilePath; // rax
  const char *v8; // r9
  void *v10[3]; // [rsp+38h] [rbp-29h] BYREF
  unsigned __int64 v11; // [rsp+50h] [rbp-11h]
  void *v12[3]; // [rsp+58h] [rbp-9h] BYREF
  unsigned __int64 v13; // [rsp+70h] [rbp+Fh]
  void *v14[4]; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  FileName = CAutoFindFile::getFileName(a2, v12);
  v4 = 1;
  if ( *(_QWORD *)(FileName + 24) >= 8uLL )
    FileName = *(_QWORD *)FileName;
  if ( !_wcsicmp((const wchar_t *)FileName, L"utc.app.json") )
    goto LABEL_7;
  v5 = CAutoFindFile::getFileName(a2, v10);
  v4 = 3;
  if ( *(_QWORD *)(v5 + 24) >= 8uLL )
    v5 = *(_QWORD *)v5;
  v6 = 1;
  if ( !_wcsicmp((const wchar_t *)v5, L"telemetry.ASM-WindowsDefault.json") )
LABEL_7:
    v6 = 0;
  if ( (v4 & 2) != 0 )
  {
    v4 &= ~2u;
    if ( v11 >= 8 )
      operator delete(v10[0]);
    v11 = 7LL;
    v10[2] = 0LL;
    LOWORD(v10[0]) = 0;
  }
  if ( (v4 & 1) != 0 )
  {
    if ( v13 >= 8 )
      operator delete(v12[0]);
    v13 = 7LL;
    v12[2] = 0LL;
    LOWORD(v12[0]) = 0;
  }
  if ( v6 )
  {
    FullFilePath = CAutoFindFile::getFullFilePath(a2, v14);
    if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
      FullFilePath = *(_QWORD *)FullFilePath;
    if ( !DeleteFileW((LPCWSTR)FullFilePath) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x307,
        (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
        v8);
    if ( v14[3] >= (void *)8 )
      operator delete(v14[0]);
  }
  return 1;
}
