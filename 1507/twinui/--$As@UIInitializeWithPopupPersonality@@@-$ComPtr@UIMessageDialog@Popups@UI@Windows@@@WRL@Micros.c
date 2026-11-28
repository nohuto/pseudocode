/*
 * XREFs of ??$As@UIInitializeWithPopupPersonality@@@?$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInitializeWithPopupPersonality@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E9D74
 * Callers:
 *     ?RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N@Z @ 0x1801EA52C (-RuntimeClassInitialize@CMessageDialogHelper@@QEAAJPEAUHWND__@@W4ActivationType@1@_N@Z.c)
 *     ?_CreateMessageDialog@CPickerController@@AEAAJPEBG0PEAPEAUIMessageDialog@Popups@UI@Windows@@@Z @ 0x180419CF4 (-_CreateMessageDialog@CPickerController@@AEAAJPEBG0PEAPEAUIMessageDialog@Popups@UI@Windows@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialog>::As<IInitializeWithPopupPersonality>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_6a193f22_6d3e_4803_b595_a581906c929b,
           a2);
}
