/*
 * XREFs of ?AddRef@CachedFileUpdateActivator@@UEAAKXZ @ 0x1803CE670
 * Callers:
 *     ?AddRef@CAppInstanceFolder@@WBA@EAAKXZ @ 0x18015C9D0 (-AddRef@CAppInstanceFolder@@WBA@EAAKXZ.c)
 *     ?AddRef@CachedFileUpdateActivator@@WBI@EAAKXZ @ 0x18015C9E0 (-AddRef@CachedFileUpdateActivator@@WBI@EAAKXZ.c)
 *     ?AddRef@CachedFileUpdateActivator@@WCI@EAAKXZ @ 0x18015C9F0 (-AddRef@CachedFileUpdateActivator@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CachedFileUpdateActivator::AddRef(__int64 this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IApplicationViewOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(this);
}
