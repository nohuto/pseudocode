/*
 * XREFs of ??$As@UIDCompositionDeviceInternal@@@?$ComPtr@UIDCompositionDevice@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDCompositionDeviceInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x180297B58
 * Callers:
 *     ?_EnsureDCompDevice@CAccentBackground@@AEAAJPEA_N@Z @ 0x180299ADC (-_EnsureDCompDevice@CAccentBackground@@AEAAJPEA_N@Z.c)
 *     ?RuntimeClassInitialize@CMotionBackground@@QEAAJPEAUIDCompositionDevice@@PEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@W4MOTIONBACKGROUND_CREATE_OPTIONS@@@Z @ 0x18055F864 (-RuntimeClassInitialize@CMotionBackground@@QEAAJPEAUIDCompositionDevice@@PEBUMOTIONBACKGROUND_CR.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IDCompositionDevice>::As<IDCompositionDeviceInternal>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_6b556968_2d25_11e2_99f6_8bc36088709b,
           a2);
}
