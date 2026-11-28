/*
 * XREFs of ?IsUserOOBELanguageChoicePending@@YA_NXZ @ 0x1400932E8
 * Callers:
 *     WinMain @ 0x140094394 (WinMain.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x140043F54 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ?IsUserOOBE@@YA_NXZ @ 0x14004DD28 (-IsUserOOBE@@YA_NXZ.c)
 */

bool __fastcall IsUserOOBELanguageChoicePending(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Stats",
    (const WCHAR *)L"LanguageChoicePending",
    a4,
    &v5);
  return IsUserOOBE() && v5;
}
