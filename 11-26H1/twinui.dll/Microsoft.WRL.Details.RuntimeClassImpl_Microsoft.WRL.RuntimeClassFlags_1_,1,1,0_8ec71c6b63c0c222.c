/*
 * XREFs of ?GetIids@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VCMainWindowActivationInfoImpl@Actions@ApplicationModel@Windows@@@Details@WRL@Microsoft@@WGI@EAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIids@CMainWindowActivationInfo@Actions@ApplicationModel@Windows@@UEAAJPEAKPEAPEAU_GUID@@@Z
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Windows::ApplicationModel::Actions::CMainWindowActivationInfoImpl>::GetIids(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3)
{
  return Windows::ApplicationModel::Actions::CMainWindowActivationInfo::GetIids(a1 - 104, a2, a3);
}
