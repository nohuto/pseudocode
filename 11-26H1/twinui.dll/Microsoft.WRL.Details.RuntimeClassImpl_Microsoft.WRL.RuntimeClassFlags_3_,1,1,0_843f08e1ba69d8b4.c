/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@UIControlMapActionControlItem@5678@@Details@WRL@Microsoft@@WJA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::ApplicationModel::Contacts::Internal::ContactActionControlItemBase,Windows::ApplicationModel::Contacts::Internal::IControlMapActionControlItem>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef(
           (Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)(a1 - 144),
           a2);
}
