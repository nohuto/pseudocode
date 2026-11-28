/*
 * XREFs of ??$As@UIImmersiveLayoutSyncRegistration@@@?$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLayoutSyncRegistration@@@WRL@Microsoft@@@Details@12@@Z @ 0x180137D70
 * Callers:
 *     ?_ConnectToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@_N@Z @ 0x18011111C (-_ConnectToMonitor@CImmersiveLauncher@@AEAAJPEAUIImmersiveMonitor@@_N@Z.c)
 *     ?_ResetMonitor@CImmersiveLauncher@@AEAAJXZ @ 0x18028AC38 (-_ResetMonitor@CImmersiveLauncher@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IImmersiveLayout>::As<IImmersiveLayoutSyncRegistration>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_c7ef1d38_accd_4329_b224_e6197faadd28,
           a2);
}
