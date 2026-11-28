/*
 * XREFs of ?Unadvise@CTileItemDataSource@@UEAAJXZ @ 0x1801251F0
 * Callers:
 *     ?Shutdown@CTileModel@@UEAAJXZ @ 0x180113BD0 (-Shutdown@CTileModel@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileItemDataSourceSink@@@WRL@Microsoft@@IEAAKXZ @ 0x1801270D8 (-InternalRelease@-$ComPtr@UITileItemDataSourceSink@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CTileItemDataSource::Unadvise(CTileItemDataSource *this)
{
  Microsoft::WRL::ComPtr<ITileItemDataSourceSink>::InternalRelease((char *)this + 48);
  return 0LL;
}
