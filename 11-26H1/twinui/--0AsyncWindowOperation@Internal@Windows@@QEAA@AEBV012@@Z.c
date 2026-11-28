/*
 * XREFs of ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180357800
 * Callers:
 *     Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_4af098f92d5666742543a53418d89411___ @ 0x180354DB8 (Windows--Internal--COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows--Inte.c)
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18035CCE0 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$I.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
Windows::Internal::AsyncWindowOperation *__fastcall Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
        Windows::Internal::AsyncWindowOperation *this,
        const struct Windows::Internal::AsyncWindowOperation *a2)
{
  __int64 v4; // rcx

  *(_QWORD *)this = *(_QWORD *)a2;
  *((_DWORD *)this + 2) = *((_DWORD *)a2 + 2);
  v4 = *((_QWORD *)a2 + 2);
  *((_QWORD *)this + 2) = v4;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  *((_QWORD *)this + 3) = *((_QWORD *)a2 + 3);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)this + 3);
  return this;
}
