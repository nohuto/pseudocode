/*
 * XREFs of ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x18021768C
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x180425D44 (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 * Callees:
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x180032114 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     PathIsBinaryExe @ 0x1800322FC (PathIsBinaryExe.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall CAppPathReader::PathIsRegisteredProgram(CAppPathReader *this)
{
  unsigned int v2; // ebx
  unsigned __int16 v4[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( (unsigned int)PathIsBinaryExe(*((const WCHAR **)this + 4)) )
    return (unsigned int)CAppPathReader::PathToAppPath((HKEY *)this, v4) != 0;
  return v2;
}
