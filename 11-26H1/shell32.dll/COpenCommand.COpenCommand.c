/*
 * XREFs of ??0COpenCommand@@QEAA@XZ
 * Callers:
 *     ?CreateInstance@COpenWithExplorerCommand@@SAJAEBU_GUID@@PEAPEAX@Z
 *     COpenCommand_CreateInstance
 *     CreateInstance_COpenWithGalleryButton_
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 */

COpenCommand *__fastcall COpenCommand::COpenCommand(COpenCommand *this)
{
  __int64 v1; // rcx

  CObjectWithSite::CObjectWithSite(this);
  *(_DWORD *)(v1 + 32) = 1;
  *(_QWORD *)(v1 + 16) = &COpenCommand::`vftable'{for `IExplorerCommand'};
  *(_QWORD *)v1 = &COpenWithGalleryButton::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v1 + 24) = &COpenCommand::`vftable'{for `IExplorerCommandWithPackageFullName'};
  return (COpenCommand *)v1;
}
