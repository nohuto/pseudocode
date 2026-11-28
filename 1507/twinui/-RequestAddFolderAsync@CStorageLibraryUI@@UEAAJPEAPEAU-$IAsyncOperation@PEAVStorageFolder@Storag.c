/*
 * XREFs of ?RequestAddFolderAsync@CStorageLibraryUI@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1804BAC00
 * Callers:
 *     <none>
 * Callees:
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x180020EB0 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z @ 0x180021148 (--0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x1803B0D98 (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@V-$CAsyn.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1804215BC (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 *     ??$CreateRefCountedObj@VCCallerInformation@@@@YA?AV?$ComPtr@V?$CRefCountedObject@VCCallerInformation@@@@@WRL@Microsoft@@XZ @ 0x1804B9B4C (--$CreateRefCountedObj@VCCallerInformation@@@@YA-AV-$ComPtr@V-$CRefCountedObject@VCCallerInforma.c)
 *     ??$MakeStagedAsyncOperation@V?$CStorageItemResult@UIStorageFolder@Storage@Windows@@@@PEAVStorageFolder@Storage@Windows@@VComTaskPoolHandler@Internal@4@UIShellItem@@V_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@1@W4TrustLevel@@PEAUIShellItem@@AEBV_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_@@@Z @ 0x1804B9E58 (--$MakeStagedAsyncOperation@V-$CStorageItemResult@UIStorageFolder@Storage@Windows@@_ea_1804B9E58.c)
 *     _lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_ @ 0x1804B9EC4 (_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_--_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_.c)
 *     _lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::__lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_ @ 0x1804BA15C (_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_--__lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_.c)
 */

__int64 __fastcall CStorageLibraryUI::RequestAddFolderAsync(__int64 a1, __int64 *a2)
{
  __int64 v4; // rdi
  int v5; // r14d
  __int64 v6; // rbx
  __int64 v7; // rsi
  int v8; // r8d
  __int64 *v9; // rax
  __int64 v10; // r8
  _DWORD v12[4]; // [rsp+30h] [rbp-29h] BYREF
  _BYTE v13[32]; // [rsp+40h] [rbp-19h] BYREF
  __int64 v14[10]; // [rsp+60h] [rbp+7h] BYREF
  __int64 v15; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v16; // [rsp+D0h] [rbp+77h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>>(&v16);
  v4 = v16;
  if ( v16 )
  {
    CreateRefCountedObj<CCallerInformation>(&v15);
    v6 = v15;
    if ( v15 )
    {
      v5 = CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(v15 + 8), 0LL, 0LL);
      if ( v5 >= 0 )
      {
        Windows::Internal::AsyncWindowOperation::AsyncWindowOperation((__int64)v13, 1);
        v7 = *(_QWORD *)(a1 + 40);
        v12[2] = 0;
        v12[0] = v8;
        v12[1] = 128;
        v9 = lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_(
               v14,
               &v16,
               (const struct Windows::Internal::AsyncWindowOperation *)v13,
               &v15);
        v5 = Windows::Internal::MakeStagedAsyncOperation<CStorageItemResult<Windows::Storage::IStorageFolder>,Windows::Storage::StorageFolder *,Windows::Internal::ComTaskPoolHandler,IShellItem,_lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_>(
               (__int64)v12,
               a2,
               v10,
               v7,
               (__int64)v9);
        lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_::__lambda_a0fb6b17a6a9bfa3f47e49f0477fdee1_(v14);
        Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)v13);
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    else
    {
      v5 = -2147024882;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
