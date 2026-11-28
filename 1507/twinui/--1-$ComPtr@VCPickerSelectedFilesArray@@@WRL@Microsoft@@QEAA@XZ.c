/*
 * XREFs of ??1?$ComPtr@VCPickerSelectedFilesArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180400C2C
 * Callers:
 *     _Microsoft::WRL::Details::Make_CPickerSelectedFilesArray_IShellItemArray_____ptr64_CCoSimpleArray_Microsoft::WRL::ComPtr_IStreamedFileDataRequestedCallback__4294967294_CSimpleArrayStandardCompareHelper_Microsoft::WRL::ComPtr_IStreamedFileDataRequestedCallback__________ptr64__::_1_::dtor$0 @ 0x1803FAE0C (_Microsoft--WRL--Details--Make_CPickerSelectedFilesArray_IShellItemArray_____ptr64_CCoSimpleArra.c)
 *     _Windows::Internal::AsyncOperation_Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__CStorageItemVectorViewResult_Windows::Internal::ComTaskPoolHandler_Windows::Internal::INilDelegate_Microsoft::WRL::AsyncOptions__1_0_GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::AsyncOperation_Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__CStorageItemVectorViewResult_Windows::Internal::ComTaskPoolHandler_Windows::Internal::INilDelegate_Microsoft::WRL::AsyncOptions__1_0_GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2____::_1_::dtor$5 @ 0x1803FD68D (_Windows--Internal--AsyncOperation_Windows--Foundation--IAsyncOperation_Windows--Fo_ea_1803FD68D.c)
 *     _Windows::Internal::AsyncOperation_Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__CStorageItemVectorViewResult_Windows::Internal::ComTaskPoolHandler_Windows::Internal::INilDelegate_Microsoft::WRL::AsyncOptions__1_0_GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2___::_AsyncOperation_Windows::Foundation::IAsyncOperation_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__Windows::Foundation::IAsyncOperationCompletedHandler_Windows::Foundation::Collections::IVectorView_Windows::Storage::StorageFile_____ptr64______ptr64__CStorageItemVectorViewResult_Windows::Internal::ComTaskPoolHandler_Windows::Internal::INilDelegate_Microsoft::WRL::AsyncOptions__1_0_GUID_CAUSALITY_WINDOWS_PLATFORM_ID_2____::_1_::dtor$5 @ 0x180400421 (_Windows--Internal--AsyncOperation_Windows--Foundation--IAsyncOperation_Windows--Fo_ea_180400421.c)
 *     _CStorageItemVectorViewResult::_CStorageItemVectorViewResult_::_1_::dtor$2 @ 0x1804011E1 (_CStorageItemVectorViewResult--_CStorageItemVectorViewResult_--_1_--dtor$2.c)
 *     _CStorageItemVectorViewResult::Get_::_1_::dtor$2 @ 0x180405FDC (_CStorageItemVectorViewResult--Get_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<CPickerSelectedFilesArray>::~ComPtr<CPickerSelectedFilesArray>(__int64 a1)
{
  return Microsoft::WRL::ComPtr<CPickerSelectedFilesArray>::InternalRelease(a1);
}
