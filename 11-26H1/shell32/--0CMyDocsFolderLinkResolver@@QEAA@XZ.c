/*
 * XREFs of ??0CMyDocsFolderLinkResolver@@QEAA@XZ @ 0x1803EC308
 * Callers:
 *     ?CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1803EC440 (-CreateViewObject@CMyDocsFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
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
