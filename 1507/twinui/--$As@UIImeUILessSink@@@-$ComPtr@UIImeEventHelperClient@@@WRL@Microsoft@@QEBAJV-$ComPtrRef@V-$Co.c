/*
 * XREFs of ??$As@UIImeUILessSink@@@?$ComPtr@UIImeEventHelperClient@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImeUILessSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x18056548C
 * Callers:
 *     ?EndUIElement@CImeEventHelper@@UEAAJK@Z @ 0x180566040 (-EndUIElement@CImeEventHelper@@UEAAJK@Z.c)
 *     ?FinalizeUILess@CImeEventHelper@@UEAAJH@Z @ 0x1805661C0 (-FinalizeUILess@CImeEventHelper@@UEAAJH@Z.c)
 *     ?UpdateUIElement@CImeEventHelper@@UEAAJK@Z @ 0x180568410 (-UpdateUIElement@CImeEventHelper@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IImeEventHelperClient>::As<IImeUILessSink>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_c378b7ab_d4d7_4798_bd80_8796ae583475,
           a2);
}
