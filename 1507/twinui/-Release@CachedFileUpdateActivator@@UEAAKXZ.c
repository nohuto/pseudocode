/*
 * XREFs of ?Release@CachedFileUpdateActivator@@UEAAKXZ @ 0x180443B30
 * Callers:
 *     ?Release@CachedFileUpdateActivator@@WBA@EAAKXZ @ 0x18015CA20 (-Release@CachedFileUpdateActivator@@WBA@EAAKXZ.c)
 *     ?Release@CachedFileUpdateActivator@@WBI@EAAKXZ @ 0x18015CA30 (-Release@CachedFileUpdateActivator@@WBI@EAAKXZ.c)
 *     ?Release@CachedFileUpdateActivator@@WCI@EAAKXZ @ 0x18015CA40 (-Release@CachedFileUpdateActivator@@WCI@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CachedFileUpdateActivator::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<INowPlayingSessionInfo,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
           this,
           a2);
}
