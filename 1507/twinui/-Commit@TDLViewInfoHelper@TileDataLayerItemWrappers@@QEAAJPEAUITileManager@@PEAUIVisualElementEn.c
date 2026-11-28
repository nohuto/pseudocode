/*
 * XREFs of ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x180557608
 * Callers:
 *     _lambda_3c7c308fafcea2a9523867c72e85fe56_::operator() @ 0x1802634A4 (_lambda_3c7c308fafcea2a9523867c72e85fe56_--operator().c)
 * Callees:
 *     ?CommitTDLItemWithRetry@@YAJV?$function@$$A6AJXZ@wistd@@0@Z @ 0x18005D778 (-CommitTDLItemWithRetry@@YAJV-$function@$$A6AJXZ@wistd@@0@Z.c)
 *     ?EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z @ 0x18005DA10 (-EnsureTDLObjects@@YAJPEAUITileManager@@PEAUIVisualElementEnumerator@@PEAPEAU1@PEAPEAU2@@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ @ 0x1805575C8 (-ClearRetryPropertyTables@TDLViewInfoHelper@TileDataLayerItemWrappers@@AEAAXXZ.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
        TileDataLayerItemWrappers::TDLViewInfoHelper *this,
        struct ITileManager *a2,
        struct IVisualElementEnumerator *a3)
{
  int v5; // eax
  int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r9
  struct ITileManager *v11; // [rsp+28h] [rbp-E0h] BYREF
  struct ITileManager *v12[2]; // [rsp+30h] [rbp-D8h]
  __int128 v13; // [rsp+40h] [rbp-C8h]
  _QWORD v14[13]; // [rsp+50h] [rbp-B8h] BYREF
  void **v15; // [rsp+B8h] [rbp-50h] BYREF
  __int128 v16; // [rsp+C0h] [rbp-48h]
  void ***v17; // [rsp+118h] [rbp+10h]
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+28h]
  struct IVisualElementEnumerator *v19; // [rsp+148h] [rbp+40h] BYREF

  v19 = a3;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  v5 = EnsureTDLObjects(a2, 0LL, &v11, 0LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    *((_QWORD *)&v13 + 1) = this;
    v12[0] = (struct ITileManager *)&v11;
    v12[1] = this;
    *(_QWORD *)&v13 = &v19;
    v14[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_fd175a1f47dec64bdf18ea1565503411_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v14[12] = v14;
    *(_OWORD *)&v14[1] = v13;
    v15 = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_b9d4215d23792d716d2764c7b254f443_,0>,wistd::details::function_allocator<wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v17 = &v15;
    v16 = *(_OWORD *)v12;
    v6 = CommitTDLItemWithRetry((__int64)&v15, (__int64)v14);
    if ( v6 >= 0 )
      TileDataLayerItemWrappers::TDLViewInfoHelper::ClearRetryPropertyTables(this, v7, v8, v9);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x4B9,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v5);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v6;
}
