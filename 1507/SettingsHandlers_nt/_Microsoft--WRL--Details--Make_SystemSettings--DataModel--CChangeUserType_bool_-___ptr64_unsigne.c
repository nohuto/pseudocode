/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CChangeUserType_bool_&___ptr64_unsigned_char_&___ptr64_IUserData_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x1801B945E
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x1800B7C6C (--1-$ComPtr@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Wind.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_SystemSettings::DataModel::CChangeUserType_bool_____ptr64_unsigned_char_____ptr64_IUserData_____ptr64_____ptr64__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>(*(__int64 **)(a2 + 112));
  }
  return result;
}
