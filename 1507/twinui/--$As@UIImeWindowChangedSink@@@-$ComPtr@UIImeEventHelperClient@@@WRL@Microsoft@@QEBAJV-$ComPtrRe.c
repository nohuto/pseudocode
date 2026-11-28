/*
 * XREFs of ??$As@UIImeWindowChangedSink@@@?$ComPtr@UIImeEventHelperClient@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImeWindowChangedSink@@@WRL@Microsoft@@@Details@12@@Z @ 0x1805654E0
 * Callers:
 *     ?BeginUIElement@CImeEventHelper@@UEAAJKPEAH@Z @ 0x180565D10 (-BeginUIElement@CImeEventHelper@@UEAAJKPEAH@Z.c)
 *     ?EndUIElement@CImeEventHelper@@UEAAJK@Z @ 0x180566040 (-EndUIElement@CImeEventHelper@@UEAAJK@Z.c)
 *     ?OnWindowClosed@CImeEventHelper@@UEAAJXZ @ 0x180567250 (-OnWindowClosed@CImeEventHelper@@UEAAJXZ.c)
 *     ?OnWindowClosing@CImeEventHelper@@UEAAJXZ @ 0x1805672C0 (-OnWindowClosing@CImeEventHelper@@UEAAJXZ.c)
 *     ?OnWindowOpened@CImeEventHelper@@UEAAJPEAUtagRECT@@@Z @ 0x180567320 (-OnWindowOpened@CImeEventHelper@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?OnWindowOpening@CImeEventHelper@@UEAAJPEAUtagRECT@@@Z @ 0x1805673A0 (-OnWindowOpening@CImeEventHelper@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?OnWindowUpdated@CImeEventHelper@@UEAAJPEAUtagRECT@@@Z @ 0x180567420 (-OnWindowUpdated@CImeEventHelper@@UEAAJPEAUtagRECT@@@Z.c)
 *     ?OnWindowUpdating@CImeEventHelper@@UEAAJPEAUtagRECT@@@Z @ 0x1805674A0 (-OnWindowUpdating@CImeEventHelper@@UEAAJPEAUtagRECT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IImeEventHelperClient>::As<IImeWindowChangedSink>(_QWORD *a1, __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_79807a43_42d6_47f0_a6dc_a2135f629605,
           a2);
}
