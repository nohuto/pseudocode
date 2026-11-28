/*
 * XREFs of ??_G?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@UEAAPEAXI@Z @ 0x180280E40
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@UEAA@XZ @ 0x1801B9634 (--1-$CAppShellFolderBase@VCAppsFolderItemIDFactory@@$02@@UEAA@XZ.c)
 */

void *__fastcall CAppShellFolderBase<CAppsFolderItemIDFactory,3>::`scalar deleting destructor'(void *a1, char a2)
{
  CAppShellFolderBase<CAppsFolderItemIDFactory,3>::~CAppShellFolderBase<CAppsFolderItemIDFactory,3>((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
