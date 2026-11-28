/*
 * XREFs of ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_aeb367b3c800da177e4b4213a8bb86d2_@@$0A@@std@@V?$allocator@V?$_Func_class@_NAEBVCAutoFindFile@@U_Nil@std@@U23@U23@U23@U23@U23@@std@@@2@_NAEBVCAutoFindFile@@U_Nil@2@U52@U52@U52@U52@U52@@std@@UEAA_NAEBVCAutoFindFile@@@Z @ 0x18002C450
 * Callers:
 *     <none>
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A90 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x180009BDC (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?getFullFilePath@CAutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000AB74 (-getFullFilePath@CAutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@s.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
char __fastcall std::_Func_impl<std::_Callable_obj<_lambda_aeb367b3c800da177e4b4213a8bb86d2_,0>,std::allocator<std::_Func_class<bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>,bool,CAutoFindFile const &,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>::_Do_call(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v3; // rbx
  char *v4; // rdx
  unsigned __int64 v5; // r8
  char *v6; // rdx
  void *v8[2]; // [rsp+30h] [rbp-51h] BYREF
  __int64 v9; // [rsp+40h] [rbp-41h]
  unsigned __int64 v10; // [rsp+48h] [rbp-39h]
  void *v11[2]; // [rsp+50h] [rbp-31h] BYREF
  __int64 v12; // [rsp+60h] [rbp-21h]
  unsigned __int64 v13; // [rsp+68h] [rbp-19h]
  void *Src[3]; // [rsp+70h] [rbp-11h] BYREF
  unsigned __int64 v15; // [rsp+88h] [rbp+7h]
  void *v16[3]; // [rsp+90h] [rbp+Fh] BYREF
  unsigned __int64 v17; // [rsp+A8h] [rbp+27h]

  CAutoFindFile::getFullFilePath(a2, v16);
  v3 = -1LL;
  std::wstring::substr(v16, (__int64)Src, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 24LL) + 1LL, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = (char *)Src;
  if ( v15 >= 8 )
    v4 = (char *)Src[0];
  v10 = 7LL;
  v9 = 0LL;
  LOWORD(v8[0]) = 0;
  if ( *(_WORD *)v4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)&v4[2 * v5] );
  }
  else
  {
    v5 = 0LL;
  }
  std::wstring::assign(v8, v4, v5);
  v6 = (char *)v16;
  if ( v17 >= 8 )
    v6 = (char *)v16[0];
  v13 = 7LL;
  v12 = 0LL;
  LOWORD(v11[0]) = 0;
  if ( *(_WORD *)v6 )
  {
    do
      ++v3;
    while ( *(_WORD *)&v6[2 * v3] );
  }
  else
  {
    v3 = 0LL;
  }
  std::wstring::assign(v11, v6, v3);
  (*(void (__fastcall **)(_QWORD, _QWORD, void **, void **, __int64))(**(_QWORD **)(a1 + 8) + 24LL))(
    *(_QWORD *)(a1 + 8),
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
    v11,
    v8,
    -2LL);
  if ( v13 >= 8 )
    operator delete(v11[0]);
  v13 = 7LL;
  v12 = 0LL;
  LOWORD(v11[0]) = 0;
  if ( v10 >= 8 )
    operator delete(v8[0]);
  v10 = 7LL;
  v9 = 0LL;
  LOWORD(v8[0]) = 0;
  if ( v15 >= 8 )
    operator delete(Src[0]);
  v15 = 7LL;
  Src[2] = 0LL;
  LOWORD(Src[0]) = 0;
  if ( v17 >= 8 )
    operator delete(v16[0]);
  return 1;
}
