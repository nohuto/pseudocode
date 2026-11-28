/*
 * XREFs of SHRegGetStringValueMergeWow64 @ 0x180003B68
 * Callers:
 *     ?_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z @ 0x1800057BC (-_GetHandlerModule@CAssocShellVerbElement@@AEAAJPEAPEAG@Z.c)
 *     EnumerateRegisteredProtocolProgIds @ 0x180521FA0 (EnumerateRegisteredProtocolProgIds.c)
 * Callees:
 *     SHRegOpenKeyMergeWow64 @ 0x18002F40C (SHRegOpenKeyMergeWow64.c)
 *     SHRegGetStringExW @ 0x1800B28F0 (SHRegGetStringExW.c)
 */

__int64 __fastcall SHRegGetStringValueMergeWow64(HKEY a1, const WCHAR *a2, int a3, _WORD *a4, int a5)
{
  int String; // ebx
  HKEY hKey; // [rsp+58h] [rbp+20h]

  *a4 = 0;
  String = SHRegOpenKeyMergeWow64(a1, a2);
  if ( String >= 0 )
  {
    String = SHRegGetStringExW((_DWORD)hKey, 0, a3, 2, (__int64)a4, a5);
    RegCloseKey(hKey);
  }
  return (unsigned int)String;
}
