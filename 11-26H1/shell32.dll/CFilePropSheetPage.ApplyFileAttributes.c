/*
 * XREFs of ?ApplyFileAttributes@CFilePropSheetPage@@QEAAHPEBGPEAUHWND__@@PEAH@Z
 * Callers:
 *     ?ApplySingleFileAttributes@CFilePropSheetPage@@QEAAHXZ
 *     ?ApplySingleFileAttributesNoDlg@CEncryptFilePropSheetPage@@QEAAHPEAUHWND__@@@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ?_ApplyFileAttributesRetainElevatedHelper@CFilePropSheetPage@@IEAAHPEBGPEAUHWND__@@PEAH@Z
 */

_BOOL8 __fastcall CFilePropSheetPage::ApplyFileAttributes(
        CFilePropSheetPage *this,
        unsigned __int16 *a2,
        __int64 a3,
        int *a4)
{
  BOOL v5; // ebx

  v5 = CFilePropSheetPage::_ApplyFileAttributesRetainElevatedHelper(this, a2, a3, a4);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 178);
  return v5;
}
