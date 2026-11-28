/*
 * XREFs of _CWcmListener::_FireQueuedEvents_::_1_::dtor$1 @ 0x1802176DB
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CWcmListener::_FireQueuedEvents_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>::~ComPtr<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>>((__int64 *)(a2 + 48));
}
