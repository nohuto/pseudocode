/*
 * XREFs of ?Release@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@UEAAKXZ @ 0x1800FC7F0
 * Callers:
 *     ?Release@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@W7EAAKXZ @ 0x18019E160 (-Release@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Inte_ea_18019E160.c)
 *     ?Release@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Internal@Windows@@WBA@EAAKXZ @ 0x18019E170 (-Release@ActivationFactoryContractRedirectorContext@Details@PlatformExtensions@Inte_ea_18019E170.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ActivationFactoryContractRedirectorContext::Release(
        __int64 this)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Foundation::Contracts::IActivationFactoryContractRedirectorContext,Microsoft::WRL::FtmBase>::Release(this);
}
