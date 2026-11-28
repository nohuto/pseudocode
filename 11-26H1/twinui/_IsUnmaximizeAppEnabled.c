/*
 * XREFs of _IsUnmaximizeAppEnabled @ 0x18024E920
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18007FF4C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z @ 0x18024D434 (-NeedsToAvoidKeyboard@KeyboardState@CKeyboardOcclusionMitigation@@QEBA_NPEBUtagRECT@@@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z @ 0x18024EE08 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K_N@Z.c)
 * Callees:
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x180094F48 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 */

bool __fastcall IsUnmaximizeAppEnabled(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = 0;
  SHRegGetBOOLWithREGSAM(
    HKEY_LOCAL_MACHINE,
    (const WCHAR *)L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\KeyboardOcclusionMitigation",
    (const WCHAR *)L"UnmaximizeAppDisabled",
    a4,
    &v5);
  return v5 != 1;
}
