/*
 * XREFs of ?PickMultipleContactsAsync@CContactPicker@@UEAAJPEAPEAU?$IAsyncOperation@PEAU?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@@Z @ 0x1803C5960
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPicker::PickMultipleContactsAsync(__int64 a1, _QWORD *a2, __int64 a3)
{
  *(_DWORD *)(a1 + 264) = 0;
  return CContactPicker::_PickAsync<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>,HSTRING__ *,Windows::Foundation::IAsyncOperation<Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *> *>>(
           a1 - 16,
           (__int64)a2,
           a3,
           a2);
}
