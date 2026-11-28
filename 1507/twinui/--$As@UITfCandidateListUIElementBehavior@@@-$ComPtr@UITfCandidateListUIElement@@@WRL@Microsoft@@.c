/*
 * XREFs of ??$As@UITfCandidateListUIElementBehavior@@@?$ComPtr@UITfCandidateListUIElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UITfCandidateListUIElementBehavior@@@WRL@Microsoft@@@Details@12@@Z @ 0x180565534
 * Callers:
 *     ?FinalizeUILess@CImeEventHelper@@UEAAJH@Z @ 0x1805661C0 (-FinalizeUILess@CImeEventHelper@@UEAAJH@Z.c)
 *     ?SetSelectionUILess@CImeEventHelper@@UEAAJH@Z @ 0x180567E50 (-SetSelectionUILess@CImeEventHelper@@UEAAJH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITfCandidateListUIElement>::As<ITfCandidateListUIElementBehavior>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_85fad185_58ce_497a_9460_355366b64b9a,
           a2);
}
