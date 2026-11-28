/*
 * XREFs of ??$As@UIDCompositionDesktopDevicePartner@@@?$ComPtr@UIDCompositionDevice@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDCompositionDesktopDevicePartner@@@WRL@Microsoft@@@Details@12@@Z @ 0x180251CA8
 * Callers:
 *     ?SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z @ 0x180253268 (-SetBackgroundImage@CStartExperienceManager@@AEAAJPEAXUSize@Foundation@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IDCompositionDevice>::As<IDCompositionDesktopDevicePartner>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_d14b6158_c3fa_4bce_9c1f_b61d8665eab0,
           a2);
}
