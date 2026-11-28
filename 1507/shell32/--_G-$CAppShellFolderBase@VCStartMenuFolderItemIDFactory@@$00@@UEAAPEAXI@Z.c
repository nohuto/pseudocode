/*
 * XREFs of ??_G?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@UEAAPEAXI@Z @ 0x1805A0950
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1?$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@UEAA@XZ @ 0x1805A087C (--1-$CAppShellFolderBase@VCStartMenuFolderItemIDFactory@@$00@@UEAA@XZ.c)
 */

_QWORD *__fastcall CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::`scalar deleting destructor'(
        _QWORD *lpMem,
        char a2)
{
  CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>::~CAppShellFolderBase<CStartMenuFolderItemIDFactory,1>(lpMem);
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
