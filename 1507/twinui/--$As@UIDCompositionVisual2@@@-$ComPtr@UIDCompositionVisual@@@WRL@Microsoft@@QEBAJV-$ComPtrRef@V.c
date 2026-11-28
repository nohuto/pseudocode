/*
 * XREFs of ??$As@UIDCompositionVisual2@@@?$ComPtr@UIDCompositionVisual@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDCompositionVisual2@@@WRL@Microsoft@@@Details@12@@Z @ 0x180297BAC
 * Callers:
 *     ?_SetMultiplyMode@CAccentBackground@@AEAAJ_N@Z @ 0x18029A834 (-_SetMultiplyMode@CAccentBackground@@AEAAJ_N@Z.c)
 *     ?RuntimeClassInitialize@CMotionBackground@@QEAAJPEAUIDCompositionDevice@@PEBUMOTIONBACKGROUND_CREATE_PARAMETERS@@W4MOTIONBACKGROUND_CREATE_OPTIONS@@@Z @ 0x18055F864 (-RuntimeClassInitialize@CMotionBackground@@QEAAJPEAUIDCompositionDevice@@PEBUMOTIONBACKGROUND_CR.c)
 *     ?_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACTOR@@@Z @ 0x18055FD24 (-_CreateScene@CMotionBackground@@AEAAJPEAVCMotionBackgroundData@@KKW4MOTIONBACKGROUND_SCALE_FACT.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IDCompositionVisual>::As<IDCompositionVisual2>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_e8de1639_4331_4b26_bc5f_6a321d347a85,
           a2);
}
