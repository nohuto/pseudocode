/*
 * XREFs of ?_IsBadAttributeFile@CFilePropSheetPage@@AEAAHPEBG@Z @ 0x1801C645C
 * Callers:
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z @ 0x1801C5E10 (-_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePropSheetPage::_IsBadAttributeFile(CFilePropSheetPage *this, const unsigned __int16 *a2)
{
  const WCHAR *FileNameW; // rdi
  unsigned int i; // ebx

  FileNameW = PathFindFileNameW(a2);
  for ( i = 0; i < 0xE; ++i )
  {
    if ( !StrCmpICW(off_1805F5900[i], FileNameW) )
      return 1LL;
  }
  return 0LL;
}
