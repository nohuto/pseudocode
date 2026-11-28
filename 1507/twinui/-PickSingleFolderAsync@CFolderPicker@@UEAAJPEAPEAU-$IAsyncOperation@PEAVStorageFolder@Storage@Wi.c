/*
 * XREFs of ?PickSingleFolderAsync@CFolderPicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x18040A2E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAsyncForwarder@VCFilePickerInvoker@@@@@12@XZ @ 0x1803B0D98 (--$Make@V-$CAsyncForwarder@VCFilePickerInvoker@@@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@V-$CAsyn.c)
 *     ??$CreateSingleStorageObjectOperation@UIStorageFolder@Storage@Windows@@U?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@3@@@YAJPEAUIPickerInitializationInfo@@W4ITEM_TYPE@@PEAPEAU?$IAsyncOperation@PEAVStorageFolder@Storage@Windows@@@Foundation@Windows@@@Z @ 0x1803F945C (--$CreateSingleStorageObjectOperation@UIStorageFolder@Storage@Windows@@U-$IAsyncOperation@PEAVSt.c)
 *     ?s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z @ 0x18040E9B4 (-s_ValidatePickerParams@CFilePicker@@SAJAEBVCPickerParameters@@@Z.c)
 *     ?PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z @ 0x1804215BC (-PopulateFromCallingProcess@CCallerInformation@@QEAAJPEBG0@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFolderPicker::PickSingleFolderAsync(__int64 a1, _QWORD *a2)
{
  int v4; // esi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = CFilePicker::s_ValidatePickerParams((const struct CPickerParameters *)(a1 - 248));
  if ( v4 >= 0 )
  {
    Microsoft::WRL::Details::Make<CAsyncForwarder<CFilePickerInvoker>>(&v9);
    v5 = v9;
    if ( v9 )
    {
      CCallerInformation::PopulateFromCallingProcess((CCallerInformation *)(a1 - 80), 0LL, 0LL);
      v7 = a1 - 296;
      if ( a1 != 296 )
        v7 += 32LL;
      v4 = CreateSingleStorageObjectOperation<Windows::Storage::IStorageFolder,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFolder *>>(
             v7,
             v6,
             a2);
    }
    else
    {
      v4 = -2147024882;
    }
    if ( v5 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)v4;
}
