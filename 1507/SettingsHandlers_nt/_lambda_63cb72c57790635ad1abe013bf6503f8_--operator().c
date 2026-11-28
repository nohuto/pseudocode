/*
 * XREFs of _lambda_63cb72c57790635ad1abe013bf6503f8_::operator() @ 0x1802507FC
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_63cb72c57790635ad1abe013bf6503f8_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180252950 (-Run@-$CTaskWrapper@V_lambda_63cb72c57790635ad1abe013bf6503f8_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C0EE8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801FB62C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?CommitTDLItemWithRetry@@YAJV?$function@$$A6AJXZ@wistd@@0@Z @ 0x18025179C (-CommitTDLItemWithRetry@@YAJV-$function@$$A6AJXZ@wistd@@0@Z.c)
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x1802519B4 (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 */

__int64 __fastcall lambda_63cb72c57790635ad1abe013bf6503f8_::operator()(__int64 a1)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v6[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+28h] [rbp-D8h]
  __int64 v8; // [rsp+30h] [rbp-D0h]
  __int128 v9; // [rsp+38h] [rbp-C8h]
  __int128 v10; // [rsp+48h] [rbp-B8h]
  __int128 v11; // [rsp+58h] [rbp-A8h]
  void **v12; // [rsp+68h] [rbp-98h] BYREF
  __int128 v13; // [rsp+70h] [rbp-90h]
  __int128 v14; // [rsp+80h] [rbp-80h]
  void ***v15; // [rsp+C8h] [rbp-38h]
  void **v16; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v17; // [rsp+D8h] [rbp-28h]
  void ***v18; // [rsp+130h] [rbp+30h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]
  struct IVisualElementEnumerator *v20; // [rsp+160h] [rbp+60h] BYREF
  struct ITileManager *v21; // [rsp+168h] [rbp+68h] BYREF
  __int64 v22; // [rsp+170h] [rbp+70h] BYREF

  *(_QWORD *)v6 = *(_QWORD *)(a1 + 24);
  v8 = -1LL;
  v7 = -1LL;
  v22 = *(_QWORD *)(a1 + 32);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v22);
  v21 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  v2 = EnsureTDLObjects(*(struct ITileManager **)(a1 + 8), *(struct IVisualElementEnumerator **)(a1 + 16), &v21, &v20);
  v3 = v2;
  if ( v2 >= 0 )
  {
    *((_QWORD *)&v9 + 1) = a1;
    *(_QWORD *)&v9 = &v22;
    *(_QWORD *)&v10 = v6;
    *((_QWORD *)&v10 + 1) = &v21;
    *(_QWORD *)&v11 = &v22;
    *((_QWORD *)&v11 + 1) = &v20;
    v16 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_42b695e163ae90e4d82cbc83857176be_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v18 = &v16;
    v17 = v11;
    v12 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_7de8aa66cbcd57b5275686df45c342f0_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v15 = &v12;
    v14 = v10;
    v13 = v9;
    v4 = CommitTDLItemWithRetry(&v12, &v16);
    v3 = v4;
    if ( v4 >= 0 )
      v3 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        457LL,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)v4);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      431LL,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v2);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v6);
  return v3;
}
