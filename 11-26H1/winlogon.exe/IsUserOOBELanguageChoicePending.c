/*
 * XREFs of ?IsUserOOBELanguageChoicePending@@YA_NXZ
 * Callers:
 *     WinMain
 * Callees:
 *     ?IsUserOOBE@@YA_NXZ
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 */

bool __fastcall IsUserOOBELanguageChoicePending(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_LOCAL_MACHINE,
    L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\Stats",
    L"LanguageChoicePending",
    a4,
    &v5);
  return IsUserOOBE() && v5;
}
