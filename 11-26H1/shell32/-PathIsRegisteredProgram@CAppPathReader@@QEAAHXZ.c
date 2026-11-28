/*
 * XREFs of ?PathIsRegisteredProgram@CAppPathReader@@QEAAHXZ @ 0x1801D9348
 * Callers:
 *     ?_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z @ 0x1800A3F9C (-_FilesystemAdjustedDefaultEffect@CFSDropTarget@@AEAAKK@Z.c)
 * Callees:
 *     ?PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z @ 0x180143A78 (-PathToAppPath@CAppPathReader@@QEAAHPEAGK@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CAppPathReader::PathIsRegisteredProgram(CAppPathReader *this)
{
  unsigned __int16 v3[264]; // [rsp+20h] [rbp-228h] BYREF

  return (unsigned int)PathIsBinaryExe(*((_QWORD *)this + 4)) && (unsigned int)CAppPathReader::PathToAppPath(this, v3);
}
