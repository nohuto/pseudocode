/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_7f80fdbf8e87d5bf6bcdc51c60a64ef9_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x18001BF70
 * Callers:
 *     <none>
 * Callees:
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000AB74 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18000AD30 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

char __fastcall std::_Func_impl<std::_Callable_obj<_lambda_7f80fdbf8e87d5bf6bcdc51c60a64ef9_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  const WCHAR *FullFilePath; // rax
  const char *v4; // r9
  const WCHAR *v5; // rax
  const char *v6; // r9
  void *v8[3]; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v9; // [rsp+38h] [rbp-40h]
  void *v10[4]; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  FullFilePath = (const WCHAR *)CAutoFindFile::getFullFilePath(a2, v8);
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    FullFilePath = *(const WCHAR **)FullFilePath;
  if ( !SetFileAttributesW(FullFilePath, 0x80u) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x738,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      v4);
  if ( v9 >= 8 )
    operator delete(v8[0]);
  v9 = 7LL;
  v8[2] = 0LL;
  LOWORD(v8[0]) = 0;
  v5 = (const WCHAR *)CAutoFindFile::getFullFilePath(a2, v10);
  if ( *((_QWORD *)v5 + 3) >= 8uLL )
    v5 = *(const WCHAR **)v5;
  if ( !DeleteFileW(v5) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x739,
      (__int64)"base\\diagnosis\\diagtrack\\common\\utils.cpp",
      v6);
  if ( v10[3] >= (void *)8 )
    operator delete(v10[0]);
  return 1;
}
