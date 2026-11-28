/*
 * XREFs of ?RequestRemoveFolderAsync@CStorageLibraryUI@@UEAAJPEAUIStorageFolder@Storage@Windows@@PEAPEAU?$IAsyncOperation@_N@Foundation@4@@Z @ 0x1804BAD20
 * Callers:
 *     <none>
 * Callees:
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z @ 0x180020E48 (--0AsyncWindowOperation@Internal@Windows@@QEAA@AEBV012@@Z.c)
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x180020EB0 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ??0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z @ 0x180021148 (--0AsyncWindowOperation@Internal@Windows@@QEAA@W4AsyncWindowOptions@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x18005E2CC (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$?0UIUnknown@@@CMarshaledInterface@@QEAA@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1801BC794 (--$-0UIUnknown@@@CMarshaledInterface@@QEAA@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ??0?$CSmuggledObject@VCCachedFileUpdaterUI@@@@QEAA@AEBV0@@Z @ 0x1804B7E84 (--0-$CSmuggledObject@VCCachedFileUpdaterUI@@@@QEAA@AEBV0@@Z.c)
 *     ??$As@UIStorageItemInternalAvailableCrossProcess@@@?$ComPtr@UIStorageItem@Storage@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIStorageItemInternalAvailableCrossProcess@@@WRL@Microsoft@@@Details@12@@Z @ 0x1804B9910 (--$As@UIStorageItemInternalAvailableCrossProcess@@@-$ComPtr@UIStorageItem@Storage@Windows@@@WRL@.c)
 *     ??$MakeStagedAsyncOperation@V?$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolHandler@23@UIShellItem@@U5@V_lambda_fa3970137b42e84e76d0fd183012e306_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@_N@Foundation@1@W4TrustLevel@@PEAUIShellItem@@3AEBV_lambda_fa3970137b42e84e76d0fd183012e306_@@@Z @ 0x1804B9DE4 (--$MakeStagedAsyncOperation@V-$CBasicResult@E$0A@@Internal@Windows@@_NVComTaskPoolH_ea_1804B9DE4.c)
 *     _lambda_fa3970137b42e84e76d0fd183012e306_::__lambda_fa3970137b42e84e76d0fd183012e306_ @ 0x1804BA1D4 (_lambda_fa3970137b42e84e76d0fd183012e306_--__lambda_fa3970137b42e84e76d0fd183012e306_.c)
 */

__int64 __fastcall CStorageLibraryUI::RequestRemoveFolderAsync(__int64 a1, __int64 a2, __int64 *a3)
{
  int ValidatedStorageItem; // ebx
  __int64 v7; // rdi
  volatile int *v8; // rdx
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v12; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v13[4]; // [rsp+38h] [rbp-31h] BYREF
  LPSTREAM *v14; // [rsp+48h] [rbp-21h] BYREF
  __int64 v15; // [rsp+50h] [rbp-19h]
  _BYTE v16[32]; // [rsp+58h] [rbp-11h] BYREF
  LPSTREAM *v17[2]; // [rsp+78h] [rbp+Fh] BYREF
  _BYTE v18[40]; // [rsp+88h] [rbp+1Fh] BYREF
  __int64 v19; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v20; // [rsp+E8h] [rbp+7Fh] BYREF

  *a3 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  ValidatedStorageItem = CStorageItem_GetValidatedStorageItem(a2, 0LL, &v20);
  if ( ValidatedStorageItem >= 0 )
  {
    v12 = 0LL;
    ValidatedStorageItem = Microsoft::WRL::ComPtr<Windows::Storage::IStorageItem>::As<IStorageItemInternalAvailableCrossProcess>(
                             &v20,
                             &v12);
    if ( ValidatedStorageItem >= 0 )
    {
      v19 = 0LL;
      v7 = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      ValidatedStorageItem = (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 24LL))(
                               v7,
                               &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                               &v19);
      if ( ValidatedStorageItem >= 0 )
      {
        CMarshaledInterface::CMarshaledInterface((__int64 *)&v14, a1);
        v15 = 0LL;
        if ( !v14 || (v15 = a1 - 16, a1 == 16) )
        {
          ValidatedStorageItem = -2147024882;
        }
        else
        {
          Windows::Internal::AsyncWindowOperation::AsyncWindowOperation((__int64)v16, 2);
          CSmuggledObject<CCachedFileUpdaterUI>::CSmuggledObject<CCachedFileUpdaterUI>(
            (AgileGitPtr *)v17,
            (const struct AgileGitPtr *)&v14);
          Windows::Internal::AsyncWindowOperation::AsyncWindowOperation(
            (Windows::Internal::AsyncWindowOperation *)v18,
            (const struct Windows::Internal::AsyncWindowOperation *)v16);
          v9 = *(_QWORD *)(a1 + 40);
          v13[2] = 0;
          v13[0] = 1;
          v13[1] = 128;
          ValidatedStorageItem = Windows::Internal::MakeStagedAsyncOperation<Windows::Internal::CBasicResult<unsigned char,0>,bool,Windows::Internal::ComTaskPoolHandler,IShellItem,IShellItem,_lambda_fa3970137b42e84e76d0fd183012e306_>(
                                   (__int64)v13,
                                   a3,
                                   v10,
                                   v9,
                                   v19,
                                   (__int64)v17);
          lambda_fa3970137b42e84e76d0fd183012e306_::__lambda_fa3970137b42e84e76d0fd183012e306_(v17);
          Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)v16);
        }
        Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease(&v14, v8);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  return (unsigned int)ValidatedStorageItem;
}
