/*
 * XREFs of EnumCalendarInfoExEx @ 0x18005CC40
 * Callers:
 *     <none>
 * Callees:
 *     SetLastError_0 @ 0x180017390 (SetLastError_0.c)
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     Internal_EnumCalendarInfo @ 0x18005CCB0 (Internal_EnumCalendarInfo.c)
 */

BOOL __stdcall EnumCalendarInfoExEx(
        CALINFO_ENUMPROCEXEX pCalInfoEnumProcExEx,
        LPCWSTR lpLocaleName,
        CALID Calendar,
        LPCWSTR lpReserved,
        CALTYPE CalType,
        LPARAM lParam)
{
  int v6; // esi
  unsigned int NamedLocaleHashNode; // edx

  v6 = (int)pCalInfoEnumProcExEx;
  NamedLocaleHashNode = (unsigned int)GetNamedLocaleHashNode((unsigned __int16 *)lpLocaleName, 0);
  if ( !lpReserved )
    return Internal_EnumCalendarInfo(v6, NamedLocaleHashNode, Calendar, CalType, 1, 1, 1, lParam);
  SetLastError_0(0x57u);
  return 0;
}
