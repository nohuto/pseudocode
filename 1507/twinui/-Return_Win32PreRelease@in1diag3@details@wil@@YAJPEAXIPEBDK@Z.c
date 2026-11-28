/*
 * XREFs of ?Return_Win32PreRelease@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1801C8080
 * Callers:
 *     ?RuntimeClassInitialize@VirtualDesktopRegistryHelpers@@QEAAJXZ @ 0x1800EC274 (-RuntimeClassInitialize@VirtualDesktopRegistryHelpers@@QEAAJXZ.c)
 *     ?ReadData@VirtualDesktopRegistryHelpers@@AEAAJPEAUHKEY__@@PEBGPEAPEAEPEA_K@Z @ 0x1800EC364 (-ReadData@VirtualDesktopRegistryHelpers@@AEAAJPEAUHKEY__@@PEBGPEAPEAEPEA_K@Z.c)
 *     ?LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@@Z @ 0x1801C7864 (-LaunchStoreForError@@YAJJPEBG0IW4PackageOrigin@@@Z.c)
 *     ?_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUHSTRING__@@PEAW4AssocStatus@12@PEAPEAG@Z @ 0x1801E7740 (-_FindProgIdForPackageFamilyName@CLaunchHelper@CBrokeredLauncher@@AEAAJPEAUIShellItem@@PEAUHSTRI.c)
 *     ?InstrumentGamerPresence@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z @ 0x1801FE830 (-InstrumentGamerPresence@BroadcastDVRComponent@@AEAAJPEAUHWND__@@@Z.c)
 *     ?ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z @ 0x18042B994 (-ProtectFile@CFilePickerController@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ @ 0x18042ECF0 (-v_NavigateToInitialLocation@CFilePickerController@@MEAAJXZ.c)
 *     ?WriteData@VirtualDesktopRegistryHelpers@@AEAAJPEAUHKEY__@@PEBGPEBE_K@Z @ 0x1804EC9A4 (-WriteData@VirtualDesktopRegistryHelpers@@AEAAJPEAUHKEY__@@PEBGPEBE_K@Z.c)
 * Callees:
 *     ?ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z @ 0x1801C8020 (-ReportFailure_Win32@details@wil@@YAJPEAXIPEBD110W4FailureType@2@K@Z.c)
 */

__int64 __fastcall wil::details::in1diag3::Return_Win32PreRelease(
        wil::details::in1diag3 *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // [rsp+20h] [rbp-28h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return wil::details::ReportFailure_Win32((__int64)this, a2, a3, (__int64)a4, v5, retaddr, 2, (int)a4);
}
