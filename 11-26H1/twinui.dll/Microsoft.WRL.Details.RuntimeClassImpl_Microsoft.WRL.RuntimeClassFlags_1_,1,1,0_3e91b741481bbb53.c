/*
 * XREFs of ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$00@WRL@Microsoft@@$00$00$0A@VFtmBase@23@UIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CShellExperienceViewStateChangedEventArgs@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<1>,1,1,0,Microsoft::WRL::FtmBase,Windows::Internal::Shell::Experience::IShellExperienceViewStateChangedEventArgs>::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return CShellExperienceViewStateChangedEventArgs::QueryInterface(
           (CShellExperienceViewStateChangedEventArgs *)(a1 - 48),
           a2,
           a3);
}
