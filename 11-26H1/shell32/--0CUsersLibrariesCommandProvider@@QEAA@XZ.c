/*
 * XREFs of ??0CUsersLibrariesCommandProvider@@QEAA@XZ @ 0x18036F90C
 * Callers:
 *     ?CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18036FAF0 (-CreateViewObject@CUsersLibrariesFolderUI@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     <none>
 */

CUsersLibrariesCommandProvider *__fastcall CUsersLibrariesCommandProvider::CUsersLibrariesCommandProvider(
        CUsersLibrariesCommandProvider *this)
{
  *((_DWORD *)this + 2) = 1;
  *(_QWORD *)this = &CUsersLibrariesCommandProvider::`vftable';
  return this;
}
