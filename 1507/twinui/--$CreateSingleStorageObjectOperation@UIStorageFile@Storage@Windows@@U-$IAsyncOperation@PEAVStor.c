/*
 * XREFs of ??$CreateSingleStorageObjectOperation@UIStorageFile@Storage@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@3@@@YAJPEAUIPickerInitializationInfo@@W4ITEM_TYPE@@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803F9320
 * Callers:
 *     ?PickSaveFileAsync@CFileSavePicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x180409F80 (-PickSaveFileAsync@CFileSavePicker@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFile@Storage@Window.c)
 *     ?PickSingleFileAsync@CFileOpenPicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x18040A250 (-PickSingleFileAsync@CFileOpenPicker@@UEAAJPEAPEAU-$IAsyncOperation@PEAVStorageFile@Storage@Wind.c)
 * Callees:
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x180020EB0 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x1803B0D98 (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@V-$CAsyn.c)
 *     ??$MakeStagedAsyncOperation@V?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@PEAVStorageFile@Storage@Windows@@VComTaskPoolHandler@Internal@4@UIPickerInitializationInfo@@V_lambda_70f448eccc53cada75e69d16ca747ec7_@@@Internal@Windows@@YAJ$$QEAVComTaskPoolHandler@01@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@1@W4TrustLevel@@PEAUIPickerInitializationInfo@@AEBV_lambda_70f448eccc53cada75e69d16ca747ec7_@@@Z @ 0x1803FC240 (--$MakeStagedAsyncOperation@V-$CStorageItemResult@UIStorageFile@Storage@Windows@@@@PEAVStorageFi.c)
 *     _lambda_70f448eccc53cada75e69d16ca747ec7_::_lambda_70f448eccc53cada75e69d16ca747ec7_ @ 0x1803FD078 (_lambda_70f448eccc53cada75e69d16ca747ec7_--_lambda_70f448eccc53cada75e69d16ca747ec7_.c)
 *     _lambda_70f448eccc53cada75e69d16ca747ec7_::__lambda_70f448eccc53cada75e69d16ca747ec7_ @ 0x1803FFD44 (_lambda_70f448eccc53cada75e69d16ca747ec7_--__lambda_70f448eccc53cada75e69d16ca747ec7_.c)
 *     ?CalculateAsyncWindowOptions@@YA?AW4AsyncWindowOptions@Internal@Windows@@XZ @ 0x1804037C8 (-CalculateAsyncWindowOptions@@YA-AW4AsyncWindowOptions@Internal@Windows@@XZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CreateSingleStorageObjectOperation<Windows::Storage::IStorageFile,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  int v3; // r15d
  __int64 v5; // rdi
  int v6; // esi
  int v7; // eax
  __int64 v8; // rax
  int v9; // r8d
  int v11; // [rsp+38h] [rbp-39h] BYREF
  __int64 v12; // [rsp+40h] [rbp-31h]
  _DWORD v13[4]; // [rsp+48h] [rbp-29h] BYREF
  __int64 v14; // [rsp+58h] [rbp-19h] BYREF
  int v15; // [rsp+60h] [rbp-11h]
  __int128 v16; // [rsp+68h] [rbp-9h]
  _BYTE v17[80]; // [rsp+78h] [rbp+7h] BYREF
  __int64 v18; // [rsp+E8h] [rbp+77h] BYREF
  __int64 v19; // [rsp+F0h] [rbp+7Fh] BYREF

  v12 = -2LL;
  v3 = (int)a3;
  v11 = 0;
  *a3 = 0LL;
  Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>>(&v18);
  v5 = v18;
  if ( v18 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 48LL))(a1, &v19);
    if ( v6 >= 0 )
    {
      v7 = CalculateAsyncWindowOptions();
      v14 = v19;
      v15 = v7 | 1;
      v16 = 0LL;
      v8 = lambda_70f448eccc53cada75e69d16ca747ec7_::_lambda_70f448eccc53cada75e69d16ca747ec7_(v17, &v18, &v11, &v14);
      v13[0] = 1;
      v13[1] = 128;
      v13[2] = 0;
      v6 = Windows::Internal::MakeStagedAsyncOperation<CStorageItemResult<Windows::Storage::IStorageFile>,Windows::Storage::StorageFile *,Windows::Internal::ComTaskPoolHandler,IPickerInitializationInfo,_lambda_70f448eccc53cada75e69d16ca747ec7_>(
             (unsigned int)v13,
             v3,
             v9,
             a1,
             v8);
      lambda_70f448eccc53cada75e69d16ca747ec7_::__lambda_70f448eccc53cada75e69d16ca747ec7_(v17);
      Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)&v14);
    }
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v5 )
  {
    v18 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v6;
}
