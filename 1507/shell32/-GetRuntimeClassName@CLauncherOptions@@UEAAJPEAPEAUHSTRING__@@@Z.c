/*
 * XREFs of ?GetRuntimeClassName@CLauncherOptions@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18026BAD0
 * Callers:
 *     ?GetRuntimeClassName@CLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x180167E80 (-GetRuntimeClassName@CLauncherOptions@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CLauncherOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x180167E90 (-GetRuntimeClassName@CLauncherOptions@@WBI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CLauncherOptions::GetRuntimeClassName(CLauncherOptions *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(L"Windows.System.LauncherOptions", 0x1Eu, a2);
}
