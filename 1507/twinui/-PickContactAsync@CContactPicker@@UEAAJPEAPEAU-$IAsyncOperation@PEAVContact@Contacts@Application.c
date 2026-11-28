/*
 * XREFs of ?PickContactAsync@CContactPicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAVContact@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1803C5920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPicker::PickContactAsync(__int64 a1, _QWORD *a2, __int64 a3)
{
  *(_DWORD *)(a1 + 248) = 1;
  return CContactPicker::_PickAsync<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::Contact *>,Windows::ApplicationModel::Contacts::IContact,enum Windows::ApplicationModel::Contacts::ContactFieldType,Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::Contact *>>(
           a1 - 32,
           (__int64)a2,
           a3,
           a2);
}
