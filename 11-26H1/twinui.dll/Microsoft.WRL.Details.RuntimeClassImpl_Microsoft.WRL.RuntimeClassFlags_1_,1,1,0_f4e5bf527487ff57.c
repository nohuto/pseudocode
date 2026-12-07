/*
 * XREFs of ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@UEAAKXZ
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::AddRef(
        __int64 a1,
        volatile int *a2)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::AddRef(
           (Windows::ApplicationModel::Actions::CMainWindowActivationInfo *)(a1 - 16),
           a2);
}
