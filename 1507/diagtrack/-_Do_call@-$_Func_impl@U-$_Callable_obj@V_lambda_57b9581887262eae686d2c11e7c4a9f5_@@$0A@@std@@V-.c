/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_57b9581887262eae686d2c11e7c4a9f5_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x18000A980
 * Callers:
 *     <none>
 * Callees:
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000AB74 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000AD30 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=5
char __fastcall std::_Func_impl<std::_Callable_obj<_lambda_57b9581887262eae686d2c11e7c4a9f5_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  __int64 FullFilePath; // rbx
  void **v4; // rax
  __int64 v5; // rax
  const WCHAR *v6; // rdx
  const char *v7; // r9
  void *v9[3]; // [rsp+30h] [rbp-31h] BYREF
  unsigned __int64 v10; // [rsp+48h] [rbp-19h]
  void *v11[3]; // [rsp+50h] [rbp-11h] BYREF
  unsigned __int64 v12; // [rsp+68h] [rbp+7h]
  void *v13[3]; // [rsp+70h] [rbp+Fh] BYREF
  unsigned __int64 v14; // [rsp+88h] [rbp+27h]
  LPCWSTR lpNewFileName[3]; // [rsp+90h] [rbp+2Fh] BYREF
  unsigned __int64 v16; // [rsp+A8h] [rbp+47h]
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  FullFilePath = CAutoFindFile::getFullFilePath(a2, v9);
  v4 = (void **)CAutoFindFile::getFullFilePath(a2, v13);
  std::wstring::substr(v4, (__int64)lpNewFileName, 0LL, *(_QWORD *)(FullFilePath + 16) - qword_1801437D0);
  if ( v14 >= 8 )
    operator delete(v13[0]);
  v14 = 7LL;
  v13[2] = 0LL;
  LOWORD(v13[0]) = 0;
  if ( v10 >= 8 )
    operator delete(v9[0]);
  v10 = 7LL;
  v9[2] = 0LL;
  LOWORD(v9[0]) = 0;
  v5 = CAutoFindFile::getFullFilePath(a2, v11);
  v6 = (const WCHAR *)lpNewFileName;
  if ( v16 >= 8 )
    v6 = lpNewFileName[0];
  if ( *(_QWORD *)(v5 + 24) >= 8uLL )
    v5 = *(_QWORD *)v5;
  if ( !MoveFileExW((LPCWSTR)v5, v6, 1u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x316,
      (unsigned int)"base\\diagnosis\\diagtrack\\main\\servicemain.cpp",
      v7);
  if ( v12 >= 8 )
    operator delete(v11[0]);
  v12 = 7LL;
  v11[2] = 0LL;
  LOWORD(v11[0]) = 0;
  if ( v16 >= 8 )
    operator delete((void *)lpNewFileName[0]);
  return 1;
}
