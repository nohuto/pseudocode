/*
 * XREFs of ?ApplyRecursiveFolderAttribs@CFilePropSheetPage@@QEAAHPEBG@Z @ 0x18026942C
 * Callers:
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ @ 0x1803CD1EC (-ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ.c)
 *     EncryptDirectory @ 0x1803DC6E8 (EncryptDirectory.c)
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z @ 0x180412E0C (-ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800A6138 (-SHCoInitialize@@YAJXZ.c)
 *     ?_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z @ 0x18026948C (-_ApplyRecursiveFolderAttribsRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBG@Z.c)
 */

__int64 __fastcall CFilePropSheetPage::ApplyRecursiveFolderAttribs(
        CFilePropSheetPage *this,
        const unsigned __int16 *a2)
{
  HRESULT v4; // edi
  unsigned int v5; // ebx

  v4 = SHCoInitialize();
  v5 = CFilePropSheetPage::_ApplyRecursiveFolderAttribsRetainElevatedHelper(this, a2);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 178);
  if ( !v4 )
    CoUninitialize();
  return v5;
}
