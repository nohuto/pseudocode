/*
 * XREFs of ??$As@UITfSource@@@?$ComPtr@UITfThreadMgr@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITfSource@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805655DC
 * Callers:
 *     ?Initialize@CImmersiveLauncherKeyStrokeForward@@UEAAJXZ @ 0x1802A08E0 (-Initialize@CImmersiveLauncherKeyStrokeForward@@UEAAJXZ.c)
 *     ?Uninitialize@CImmersiveLauncherKeyStrokeForward@@UEAAJXZ @ 0x1802A0B20 (-Uninitialize@CImmersiveLauncherKeyStrokeForward@@UEAAJXZ.c)
 *     ?SetEditContext@CImeEventHelper@@UEAAJPEAUITfContext@@PEAUIImeEventHelperClient@@@Z @ 0x1805678D0 (-SetEditContext@CImeEventHelper@@UEAAJPEAUITfContext@@PEAUIImeEventHelperClient@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITfThreadMgr>::As<ITfSource>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_4ea48a35_60ae_446f_8fd6_e6a8d82459f7,
           a2);
}
