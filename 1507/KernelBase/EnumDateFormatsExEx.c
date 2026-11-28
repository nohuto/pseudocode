/*
 * XREFs of EnumDateFormatsExEx @ 0x180056590
 * Callers:
 *     <none>
 * Callees:
 *     GetNamedLocaleHashNode @ 0x18001ED80 (GetNamedLocaleHashNode.c)
 *     Internal_EnumDateFormats @ 0x1800565F0 (Internal_EnumDateFormats.c)
 */

BOOL __stdcall EnumDateFormatsExEx(
        DATEFMT_ENUMPROCEXEX lpDateFmtEnumProcExEx,
        LPCWSTR lpLocaleName,
        DWORD dwFlags,
        LPARAM lParam)
{
  int v4; // esi
  unsigned int NamedLocaleHashNode; // eax

  v4 = (int)lpDateFmtEnumProcExEx;
  NamedLocaleHashNode = (unsigned int)GetNamedLocaleHashNode((unsigned __int16 *)lpLocaleName, 0);
  return Internal_EnumDateFormats(v4, NamedLocaleHashNode, dwFlags, 1, 1, 1, lParam);
}
