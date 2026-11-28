/*
 * XREFs of ?PickSingleFileAsync@CFileOpenPicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x18040A250
 * Callers:
 *     ?PickSingleFileAsync@CFileOpenPicker@@UEAAJPEAUHSTRING__@@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x18040A2C0 (-PickSingleFileAsync@CFileOpenPicker@@UEAAJPEAUHSTRING__@@PEAPEAU-$IAsyncOperation@PEAVStorageFi.c)
 * Callees:
 *     ??$CreateSingleStorageObjectOperation@UIStorageFile@Storage@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@3@@@YAJPEAUIPickerInitializationInfo@@W4ITEM_TYPE@@PEAPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803F9320 (--$CreateSingleStorageObjectOperation@UIStorageFile@Storage@Windows@@U-$IAsyncOperation@PEAVStor.c)
 *     ?s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z @ 0x18040E9B4 (-s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1804215BC (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CFileOpenPicker::PickSingleFileAsync(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rbx
  __int64 result; // rax
  __int64 v6; // rdx

  v3 = 0LL;
  *a2 = 0LL;
  result = CFilePicker::s_ValidatePickerParams((const struct CPickerParameters *)(a1 - 248));
  if ( (int)result >= 0 )
  {
    CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(a1 - 80), 0LL, 0LL);
    if ( a1 != 296 )
      v3 = a1 - 296 + 32;
    return CreateSingleStorageObjectOperation<Windows::Storage::IStorageFile,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>>(
             v3,
             v6,
             a2);
  }
  return result;
}
