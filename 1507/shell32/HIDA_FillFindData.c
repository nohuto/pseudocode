/*
 * XREFs of HIDA_FillFindData @ 0x180329674
 * Callers:
 *     ?InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ @ 0x1802A423C (-InitMultiplePrshtNoDlg@CEncryptFilePropSheetPage@@QEAAHXZ.c)
 *     ?ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803102AC (-ApplyMultipleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18031097C (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?SizeThreadProc@CFolderContentsInfo@@QEAAXXZ @ 0x18031B618 (-SizeThreadProc@CFolderContentsInfo@@QEAAXXZ.c)
 *     ?_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x18031CBE8 (-_InitMultiplePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     SHGetPathFromIDListEx @ 0x1800A6E40 (SHGetPathFromIDListEx.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     HIDA_ILClone @ 0x18024A5E4 (HIDA_ILClone.c)
 *     SHGetCompressedFileSizeW @ 0x18024CF4C (SHGetCompressedFileSizeW.c)
 */

__int64 __fastcall HIDA_FillFindData(void *a1, unsigned int a2, WCHAR *a3, _WIN32_FIND_DATAW *a4, int a5)
{
  unsigned int v5; // ebx
  const ITEMIDLIST *v8; // rax
  ITEMIDLIST *v9; // rbp
  HANDLE FirstFileW; // rax

  v5 = 0;
  *a3 = 0;
  v8 = HIDA_ILClone(a1, a2);
  v9 = (ITEMIDLIST *)v8;
  if ( v8 )
  {
    if ( SHGetPathFromIDListEx(v8, a3, 0x104u, 16777218) )
    {
      if ( a4 )
      {
        FirstFileW = FindFirstFileW(a3, a4);
        if ( FirstFileW == (HANDLE)-1LL )
        {
          memset_0(a4, 0, sizeof(_WIN32_FIND_DATAW));
        }
        else
        {
          FindClose(FirstFileW);
          if ( a5 && (a4->dwFileAttributes & 0xA00) != 0 )
            a4->nFileSizeLow = SHGetCompressedFileSizeW(a3, &a4->nFileSizeHigh);
        }
      }
      v5 = 1;
    }
    CoTaskMemFree(v9);
  }
  return v5;
}
