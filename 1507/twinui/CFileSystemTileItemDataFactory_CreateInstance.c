/*
 * XREFs of CFileSystemTileItemDataFactory_CreateInstance @ 0x1802B3668
 * Callers:
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileSystemTileItemDataFactory@@QEAA@W4TOUCHVIEW_VIEW_MODE@@@Z @ 0x1802B18DC (--0CFileSystemTileItemDataFactory@@QEAA@W4TOUCHVIEW_VIEW_MODE@@@Z.c)
 */

__int64 __fastcall CFileSystemTileItemDataFactory_CreateInstance(int a1, __int64 *a2)
{
  __int64 v2; // rbx
  void *v5; // rax
  __int64 result; // rax

  v2 = 0LL;
  *a2 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v2 = CFileSystemTileItemDataFactory::CFileSystemTileItemDataFactory((__int64)v5, a1);
  result = 0LL;
  *a2 = v2;
  return result;
}
