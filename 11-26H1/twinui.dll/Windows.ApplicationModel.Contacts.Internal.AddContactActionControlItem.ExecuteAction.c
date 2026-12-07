/*
 * XREFs of ?ExecuteAction@AddContactActionControlItem@Internal@Contacts@ApplicationModel@Windows@@UEAAJ_K0W4ActivationSource@2345@PEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_ExecuteActionThroughLaunch@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJ_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z
 */

__int64 __fastcall Windows::ApplicationModel::Contacts::Internal::AddContactActionControlItem::ExecuteAction(
        __int64 a1,
        HWND a2,
        __int64 a3,
        int a4,
        HSTRING a5)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase::_ExecuteActionThroughLaunch(
           (Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase *)(a1 - 40),
           a2,
           a4,
           a5,
           a3);
}
