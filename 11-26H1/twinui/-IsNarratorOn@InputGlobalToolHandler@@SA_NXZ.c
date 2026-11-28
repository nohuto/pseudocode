/*
 * XREFs of ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ @ 0x1801003C0
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18008339C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 *     ?ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z @ 0x180245F50 (-ExecuteCommand@InputGlobalToolHandler@@QEAAJH@Z.c)
 *     ?_ChangeVolume@InputGlobalToolHandler@@CAJH@Z @ 0x18024738C (-_ChangeVolume@InputGlobalToolHandler@@CAJH@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180094F48 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall InputGlobalToolHandler::IsNarratorOn(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  return (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                (const WCHAR *)L"Software\\Microsoft\\Narrator\\NoRoam",
                (const WCHAR *)L"RunningState",
                a4,
                &v5) >= 0
      && v5
      || FindWindowExW(HWND_MESSAGE, 0LL, L"NarratorUIClass", 0LL) != 0LL;
}
