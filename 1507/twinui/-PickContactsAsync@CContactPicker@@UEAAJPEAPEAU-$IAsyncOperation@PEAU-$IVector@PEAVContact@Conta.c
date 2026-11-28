/*
 * XREFs of ?PickContactsAsync@CContactPicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAU?$IVector@PEAVContact@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1803C5940
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPicker::PickContactsAsync(__int64 a1, _QWORD *a2, __int64 a3)
{
  *(_DWORD *)(a1 + 248) = 1;
  return CContactPicker::_PickAsync<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *> *>,Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *>,enum Windows::ApplicationModel::Contacts::ContactFieldType,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVector<Windows::ApplicationModel::Contacts::Contact *> *>>(
           a1 - 32,
           (__int64)a2,
           a3,
           a2);
}
