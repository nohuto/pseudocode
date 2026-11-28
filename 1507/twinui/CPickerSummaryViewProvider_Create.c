/*
 * XREFs of CPickerSummaryViewProvider_Create @ 0x1802CAA7C
 * Callers:
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CPickerSummaryViewProvider@@QEAA@PEAUIOrderedGridLayout@@PEAUITileModel@@PEAUIPickerInternal@@@Z @ 0x1802C95CC (--0CPickerSummaryViewProvider@@QEAA@PEAUIOrderedGridLayout@@PEAUITileModel@@PEAUIPickerInternal@.c)
 */

__int64 __fastcall CPickerSummaryViewProvider_Create(
        struct IOrderedGridLayout *a1,
        struct ITileModel *a2,
        struct IPickerInternal *a3,
        CPickerSummaryViewProvider **a4)
{
  unsigned int v4; // ebx
  CPickerSummaryViewProvider *v9; // rax
  CPickerSummaryViewProvider *v10; // rax

  v4 = 0;
  *a4 = 0LL;
  v9 = (CPickerSummaryViewProvider *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v9 && (v10 = CPickerSummaryViewProvider::CPickerSummaryViewProvider(v9, a1, a2, a3)) != 0LL )
    *a4 = v10;
  else
    return (unsigned int)-2147024882;
  return v4;
}
