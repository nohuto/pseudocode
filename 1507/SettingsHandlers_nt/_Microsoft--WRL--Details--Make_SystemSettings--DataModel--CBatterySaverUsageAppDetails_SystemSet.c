/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CBatterySaverUsageAppDetails_SystemSettings::StorageSenseHandlers::CAppTileData_____ptr64_&___ptr64_double_&___ptr64_double_&___ptr64_double_&___ptr64_HSTRING_______ptr64_&___ptr64_bool_&___ptr64__::_1_::dtor$0 @ 0x180049A65
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B7C6C (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_SystemSettings::DataModel::CBatterySaverUsageAppDetails_SystemSettings::StorageSenseHandlers::CAppTileData_____ptr64_____ptr64_double_____ptr64_double_____ptr64_double_____ptr64_HSTRING_______ptr64_____ptr64_bool_____ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 64) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 64) &= ~1u;
    return Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(*(_QWORD *)(a2 + 128));
  }
  return result;
}
