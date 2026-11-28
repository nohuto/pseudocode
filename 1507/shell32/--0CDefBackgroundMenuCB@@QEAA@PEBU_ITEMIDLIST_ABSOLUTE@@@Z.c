/*
 * XREFs of ??0CDefBackgroundMenuCB@@QEAA@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180218160
 * Callers:
 *     ?CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802184A8 (-CreateFileFolderContextMenu@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@AEBU_GUID@@.c)
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1802A0F30 (-CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ILClone @ 0x1800C9220 (ILClone.c)
 */

CDefBackgroundMenuCB *__fastcall CDefBackgroundMenuCB::CDefBackgroundMenuCB(
        CDefBackgroundMenuCB *this,
        const ITEMIDLIST *a2)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CDefBackgroundMenuCB::`vftable';
  *((_QWORD *)this + 2) = ILClone(a2);
  return this;
}
