/*
 * XREFs of sub_180521E94 @ 0x180521E94
 * Callers:
 *     EnumerateRegisteredProtocolProgIds @ 0x180521FA0 (EnumerateRegisteredProtocolProgIds.c)
 * Callees:
 *     SHRegOpenKeyMergeWow64 @ 0x18002F40C (SHRegOpenKeyMergeWow64.c)
 *     SHRegGetBOOLWithREGSAM @ 0x1800B1500 (SHRegGetBOOLWithREGSAM.c)
 */

__int64 __fastcall sub_180521E94(HKEY a1, const WCHAR *a2, _DWORD *a3)
{
  int BOOLWithREGSAM; // ebx
  __int64 v5; // r9
  HKEY hKey; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0;
  BOOLWithREGSAM = SHRegOpenKeyMergeWow64(a1, a2, (__int64)a3, &hKey);
  if ( BOOLWithREGSAM >= 0 )
  {
    BOOLWithREGSAM = SHRegGetBOOLWithREGSAM(hKey, 0LL, L"Hidden", v5, a3);
    if ( BOOLWithREGSAM == -2147024894 )
    {
      *a3 = 0;
      BOOLWithREGSAM = 0;
    }
    RegCloseKey(hKey);
  }
  return (unsigned int)BOOLWithREGSAM;
}
