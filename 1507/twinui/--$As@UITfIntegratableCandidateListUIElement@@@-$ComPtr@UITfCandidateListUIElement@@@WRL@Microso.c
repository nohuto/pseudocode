/*
 * XREFs of ??$As@UITfIntegratableCandidateListUIElement@@@?$ComPtr@UITfCandidateListUIElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITfIntegratableCandidateListUIElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x180565588
 * Callers:
 *     ?BeginUIElement@CImeEventHelper@@UEAAJKPEAH@Z @ 0x180565D10 (-BeginUIElement@CImeEventHelper@@UEAAJKPEAH@Z.c)
 *     ?UpdateUIElement@CImeEventHelper@@UEAAJK@Z @ 0x180568410 (-UpdateUIElement@CImeEventHelper@@UEAAJK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITfCandidateListUIElement>::As<ITfIntegratableCandidateListUIElement>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_c7a6f54f_b180_416f_b2bf_7bf2e4683d7b,
           a2);
}
