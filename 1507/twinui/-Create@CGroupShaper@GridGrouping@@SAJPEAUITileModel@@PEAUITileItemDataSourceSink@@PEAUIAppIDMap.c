/*
 * XREFs of ?Create@CGroupShaper@GridGrouping@@SAJPEAUITileModel@@PEAUITileItemDataSourceSink@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@PEAPEAV12@@Z @ 0x180123DF8
 * Callers:
 *     ?Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z @ 0x180113E10 (-Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z.c)
 * Callees:
 *     ??0CGroupShaper@GridGrouping@@IEAA@PEAUITileModel@@PEAUITileItemDataSourceSink@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@@Z @ 0x18012444C (--0CGroupShaper@GridGrouping@@IEAA@PEAUITileModel@@PEAUITileItemDataSourceSink@@PEAUIAppIDMap@@P.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::Create(
        struct ITileModel *a1,
        struct ITileItemDataSourceSink *a2,
        struct IAppIDMap *a3,
        struct ILauncherTilePropertyCache *a4,
        struct GridGrouping::CGroupShaper **a5)
{
  GridGrouping::CGroupShaper *v9; // rax
  unsigned int v10; // ebx
  struct GridGrouping::CGroupShaper *v11; // rax

  v9 = (GridGrouping::CGroupShaper *)operator new(0x200uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = 0;
  if ( v9
    && (v11 = (struct GridGrouping::CGroupShaper *)GridGrouping::CGroupShaper::CGroupShaper(v9, a1, a2, a3, a4)) != 0LL )
  {
    *a5 = v11;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
