/*
 * XREFs of ??0ShellBindContextHelper@wil@@QEAA@PEAUIBindCtx@@@Z
 * Callers:
 *     ?CreateViewObject@LibraryQueryFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?GetCapacity@CFileSystemDriveProps@@UEAAJPEA_K0@Z
 *     ?GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z
 *     _anonymous_namespace_::GetTargetItem
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=3
LPBC *__fastcall wil::ShellBindContextHelper::ShellBindContextHelper(LPBC *ppbc, struct IBindCtx *a2)
{
  *ppbc = 0LL;
  CreateBindCtx(0, ppbc);
  return ppbc;
}
