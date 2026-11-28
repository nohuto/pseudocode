/*
 * XREFs of ??$Make@VCFileSystemTileDataProvider@@AEAW4TOUCHVIEW_VIEW_MODE@@AEAPEAUIUnknown@@PEAJ@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFileSystemTileDataProvider@@@12@AEAW4TOUCHVIEW_VIEW_MODE@@AEAPEAUIUnknown@@$$QEAPEAJ@Z @ 0x18032625C
 * Callers:
 *     CreateFileSystemTileDataProvider @ 0x180326380 (CreateFileSystemTileDataProvider.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileSystemTileDataProvider@@QEAA@W4TOUCHVIEW_VIEW_MODE@@PEAUIUnknown@@PEAJ@Z @ 0x18032B80C (--0CFileSystemTileDataProvider@@QEAA@W4TOUCHVIEW_VIEW_MODE@@PEAUIUnknown@@PEAJ@Z.c)
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CFileSystemTileDataProvider,enum TOUCHVIEW_VIEW_MODE &,IUnknown * &,long *>(
        __int64 *a1,
        unsigned int *a2,
        _QWORD *a3,
        _QWORD *a4)
{
  void *v8; // rax
  __int64 v9; // rbp

  *a1 = 0LL;
  v8 = operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
  {
    v9 = CFileSystemTileDataProvider::CFileSystemTileDataProvider(v8, *a2, *a3, *a4);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v9;
  }
  return a1;
}
