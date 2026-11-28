/*
 * XREFs of Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_4af098f92d5666742543a53418d89411___ @ 0x180354DB8
 * Callers:
 *     ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x18035CCE0 (-RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU-$I.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800A9C60 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180357800 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem_::COperationLambdaVar_1__lambda_4af098f92d5666742543a53418d89411__Windows::Internal::CBasicResult_unsigned_char_0__IShellItem_IShellItem___lambda_4af098f92d5666742543a53418d89411___(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *v7; // rcx
  __int64 *v8; // rdi
  HRESULT AgileReference; // eax
  unsigned __int64 v10; // rsi
  IUnknown *v11; // rbp
  _QWORD v13[3]; // [rsp+28h] [rbp-40h] BYREF
  _QWORD v14[2]; // [rsp+40h] [rbp-28h] BYREF

  *(_QWORD *)a1 = &CCrashDetector::CHandler::`vftable';
  v7 = (_QWORD *)(a1 + 8);
  *v7 = 0LL;
  if ( v7 != a2 )
  {
    *v7 = *a2;
    *a2 = 0LL;
  }
  v7[1] = a2[1];
  Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
    (Windows::Internal::AsyncWindowOperation *)(v7 + 2),
    (const struct Windows::Internal::AsyncWindowOperation *)(a2 + 2));
  *(_QWORD *)a1 = &off_1804073B0;
  *(_DWORD *)(a1 + 56) = 0;
  v8 = (__int64 *)(a1 + 64);
  `vector constructor iterator'(
    (char *)(a1 + 64),
    8LL,
    3LL,
    (void (__fastcall *)(char *))Microsoft::WRL::WeakRef::WeakRef);
  v13[0] = a3;
  v13[1] = a4;
  v13[2] = 0LL;
  v14[0] = &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  v14[1] = &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe;
  AgileReference = 0;
  v10 = 0LL;
  do
  {
    if ( v10 >= 2 )
      break;
    v11 = *(IUnknown **)((char *)v8 + (_QWORD)v13 - a1 - 64);
    if ( v11 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v8);
      AgileReference = RoGetAgileReference(
                         AGILEREFERENCE_DEFAULT,
                         *(const IID **)((char *)v8 + (_QWORD)v14 - a1 - 64),
                         v11,
                         (IAgileReference **)v8);
    }
    ++v10;
    ++v8;
  }
  while ( AgileReference >= 0 );
  *(_DWORD *)(a1 + 56) = AgileReference;
  return a1;
}
