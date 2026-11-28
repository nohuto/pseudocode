/*
 * XREFs of ?SHRegValueExists@@YAHPEAUHKEY__@@PEBGPEAK@Z @ 0x1801414A4
 * Callers:
 *     ?_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z @ 0x1804EF458 (-_GetNewFileInfoForNewObjectInfo@@YAXPEBUNEWOBJECTINFO@@PEAUNEWFILEINFO@@@Z.c)
 *     ?DoesValueExist@CAppPathReader@@QEAAHPEBG@Z @ 0x1805BA9F4 (-DoesValueExist@CAppPathReader@@QEAAHPEBG@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall SHRegValueExists(HKEY a1, const unsigned __int16 *a2, unsigned int *a3)
{
  return RegQueryValueExW(a1, a2, 0LL, a3, 0LL, 0LL) == 0;
}
