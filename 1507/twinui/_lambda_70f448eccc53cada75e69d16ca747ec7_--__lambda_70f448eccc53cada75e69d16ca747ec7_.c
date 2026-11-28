/*
 * XREFs of _lambda_70f448eccc53cada75e69d16ca747ec7_::__lambda_70f448eccc53cada75e69d16ca747ec7_ @ 0x1803FFD44
 * Callers:
 *     ??$CreateSingleStorageObjectOperation@UIStorageFile@Storage@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@3@@@YAJPEAUIPickerInitializationInfo@@W4ITEM_TYPE@@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803F9320 (--$CreateSingleStorageObjectOperation@UIStorageFile@Storage@Windows@@U-$IAsyncOperation@PEAVStor.c)
 *     _CreateSingleStorageObjectOperation_Windows::Storage::IStorageFile_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFile_____ptr64____::_1_::dtor$2 @ 0x1803F9448 (_CreateSingleStorageObjectOperation_Windows--Storage--IStorageFile_Windows--Foundat_ea_1803F9448.c)
 *     ??$CreateSingleStorageObjectOperation@UIStorageFolder@Storage@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@3@@@YAJPEAUIPickerInitializationInfo@@W4ITEM_TYPE@@PEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803F945C (--$CreateSingleStorageObjectOperation@UIStorageFolder@Storage@Windows@@U-$IAsyncOperation@PEAVSt.c)
 *     _CreateSingleStorageObjectOperation_Windows::Storage::IStorageFolder_Windows::Foundation::IAsyncOperation_Windows::Storage::StorageFolder_____ptr64____::_1_::dtor$2 @ 0x1803F9587 (_CreateSingleStorageObjectOperation_Windows--Storage--IStorageFolder_Windows--Found_ea_1803F9587.c)
 *     ??1?$CCallAsyncStagedLambda@V_lambda_6dee22dd281421032603435bb3d58192_@@@Internal@Windows@@QEAA@XZ @ 0x1804009E4 (--1-$CCallAsyncStagedLambda@V_lambda_6dee22dd281421032603435bb3d58192_@@@Internal@Windows@@QEAA@.c)
 *     ??_G?$COperationLambda1@V?$CCallAsyncStagedLambda@V_lambda_70f448eccc53cada75e69d16ca747ec7_@@@Internal@Windows@@V?$CStorageItemResult@UIStorageFile@Storage@Windows@@@@UIPickerInitializationInfo@@@Internal@Windows@@UEAAPEAXI@Z @ 0x180402850 (--_G-$COperationLambda1@V-$CCallAsyncStagedLambda@V_lambda_70f448eccc53cada75e69d16ca747ec7_@@@I.c)
 * Callees:
 *     ??1AsyncWindowOperation@Internal@Windows@@QEAA@XZ @ 0x180020EB0 (--1AsyncWindowOperation@Internal@Windows@@QEAA@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall lambda_70f448eccc53cada75e69d16ca747ec7_::__lambda_70f448eccc53cada75e69d16ca747ec7_(__int64 *a1)
{
  __int64 v2; // rdi

  Windows::Internal::AsyncWindowOperation::~AsyncWindowOperation((Windows::Internal::AsyncWindowOperation *)(a1 + 2));
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
