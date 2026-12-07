/*
 * XREFs of ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z
 * Callees:
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z
 *     __security_check_cookie
 */

_BOOL8 __fastcall CAppPathReader::PathIsRegisteredProgram(CAppPathReader *this)
{
  unsigned __int16 v3[264]; // [rsp+20h] [rbp-228h] BYREF

  return (unsigned int)PathIsBinaryExe(*((_QWORD *)this + 4))
      && (unsigned int)CAppPathReader::PathToAppPath((HKEY *)this, v3);
}
