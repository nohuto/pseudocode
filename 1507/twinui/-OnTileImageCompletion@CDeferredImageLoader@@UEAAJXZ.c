/*
 * XREFs of ?OnTileImageCompletion@CDeferredImageLoader@@UEAAJXZ @ 0x1802C8680
 * Callers:
 *     <none>
 * Callees:
 *     ?_BeginDeferredImageUpdate@CDeferredImageLoader@@AEAAJXZ @ 0x1802C8A60 (-_BeginDeferredImageUpdate@CDeferredImageLoader@@AEAAJXZ.c)
 */

__int64 __fastcall CDeferredImageLoader::OnTileImageCompletion(CDeferredImageLoader *this)
{
  if ( !*((_BYTE *)this + 80) )
  {
    *((_BYTE *)this + 81) = 0;
    CDeferredImageLoader::_BeginDeferredImageUpdate(this);
  }
  return 0LL;
}
