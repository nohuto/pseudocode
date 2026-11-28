/*
 * XREFs of ??1CInsertDiscDialog@@AEAA@XZ @ 0x1803CC1A4
 * Callers:
 *     ?IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z @ 0x1803CC208 (-IsValidMediaPresent@@YAHPEAUHWND__@@HHH@Z.c)
 * Callees:
 *     ??$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z @ 0x1802C18EC (--$SafeRelease@VCSuppressAutoplay@@@@YAXPEAPEAVCSuppressAutoplay@@@Z.c)
 */

void __fastcall CInsertDiscDialog::~CInsertDiscDialog(CInsertDiscDialog *this)
{
  HICON v2; // rcx

  v2 = (HICON)*((_QWORD *)this + 5);
  if ( v2 )
    DestroyIcon(v2);
  SafeRelease<CSuppressAutoplay>((CSuppressAutoplay **)this + 8);
  LocalFree(*((HLOCAL *)this + 6));
  LocalFree(*((HLOCAL *)this + 7));
  ILFree(*((LPITEMIDLIST *)this + 2));
}
