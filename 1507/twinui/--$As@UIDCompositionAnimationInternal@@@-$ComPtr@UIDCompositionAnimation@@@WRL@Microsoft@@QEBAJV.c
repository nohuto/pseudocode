/*
 * XREFs of ??$As@UIDCompositionAnimationInternal@@@?$ComPtr@UIDCompositionAnimation@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDCompositionAnimationInternal@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037B1C8
 * Callers:
 *     ?AddSection@CStoryboard@@QEAAJPEBUMBFAnimation@@@Z @ 0x180561B90 (-AddSection@CStoryboard@@QEAAJPEBUMBFAnimation@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IDCompositionAnimation>::As<IDCompositionAnimationInternal>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_aa869e19_9176_46f9_9d0c_bc98d6a23724,
           a2);
}
