/*
 * XREFs of ?Advise@CTileItemDataSource@@UEAAJPEAUITileItemDataSourceSink@@@Z @ 0x180125210
 * Callers:
 *     ?Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z @ 0x180113E10 (-Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UITileItemDataSourceSink@@@WRL@Microsoft@@IEAAKXZ @ 0x1801270D8 (-InternalRelease@-$ComPtr@UITileItemDataSourceSink@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileItemDataSource::Advise(CTileItemDataSource *this, struct ITileItemDataSourceSink *a2)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct ITileItemDataSourceSink **)this + 6) != a2 )
  {
    if ( a2 )
      (*(void (__fastcall **)(struct ITileItemDataSourceSink *))(*(_QWORD *)a2 + 8LL))(a2);
    v5 = *((_QWORD *)this + 6);
    *((_QWORD *)this + 6) = a2;
    Microsoft::WRL::ComPtr<ITileItemDataSourceSink>::InternalRelease(&v5);
  }
  return 0LL;
}
