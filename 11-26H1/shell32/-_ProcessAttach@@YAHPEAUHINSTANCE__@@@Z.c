/*
 * XREFs of ?_ProcessAttach@@YAHPEAUHINSTANCE__@@@Z @ 0x18001E9B4
 * Callers:
 *     DllMain @ 0x18001E3D8 (DllMain.c)
 * Callees:
 *     McGenEventRegister_EtwEventRegister @ 0x18001D148 (McGenEventRegister_EtwEventRegister.c)
 */

__int64 __fastcall _ProcessAttach(HINSTANCE a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx

  g_hinst = a1;
  hModule = a1;
  dword_180727298 = 124;
  GetACP();
  g_srwFDNotifySourceLock.Ptr = 0LL;
  g_hEventInitCplModule = 0LL;
  McGenEventRegister_EtwEventRegister(
    v2,
    v1,
    &Microsoft_Windows_Shell_Core_Provider_Context,
    &Microsoft_Windows_Shell_Core_Provider_Context);
  EtwEventSetInformation(
    Microsoft_Windows_Shell_Core_Provider_Context,
    (EVENT_INFO_CLASS)2,
    &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
    0x16u);
  return 1LL;
}
