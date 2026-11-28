/*
 * XREFs of ?GetRuntimeClassName@?$CVectorIterator@PEAVContactInformation@Contacts@ApplicationModel@Windows@@U?$IVectorView@PEAVContactInformation@Contacts@ApplicationModel@Windows@@@Collections@Foundation@4@@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803C2D80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CVectorIterator<Windows::ApplicationModel::Contacts::ContactInformation *,Windows::Foundation::Collections::IVectorView<Windows::ApplicationModel::Contacts::ContactInformation *>>::GetRuntimeClassName(
        __int64 a1,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IIterator`1<Windows.ApplicationModel.Contacts.ContactInformation>",
           0x60u,
           a2);
}
