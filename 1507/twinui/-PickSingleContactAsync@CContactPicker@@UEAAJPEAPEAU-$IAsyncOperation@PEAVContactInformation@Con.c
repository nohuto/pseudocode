/*
 * XREFs of ?PickSingleContactAsync@CContactPicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Foundation@Windows@@@Z @ 0x1803C5980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPicker::PickSingleContactAsync(__int64 a1, _QWORD *a2, __int64 a3)
{
  *(_DWORD *)(a1 + 264) = 0;
  return CContactPicker::_PickAsync<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::ApplicationModel::Contacts::ContactInformation *>,Windows::ApplicationModel::Contacts::IContactInformation,HSTRING__ *,Windows::Foundation::IAsyncOperation<Windows::ApplicationModel::Contacts::ContactInformation *>>(
           a1 - 16,
           (__int64)a2,
           a3,
           a2);
}
