/*
 * XREFs of ??0CMyDocsFolderLinkResolver@@QEAA@XZ
 * Callers:
 *     ?CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     <none>
 */

CMyDocsFolderLinkResolver *__fastcall CMyDocsFolderLinkResolver::CMyDocsFolderLinkResolver(
        CMyDocsFolderLinkResolver *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CMyDocsFolderLinkResolver::`vftable';
  return this;
}
