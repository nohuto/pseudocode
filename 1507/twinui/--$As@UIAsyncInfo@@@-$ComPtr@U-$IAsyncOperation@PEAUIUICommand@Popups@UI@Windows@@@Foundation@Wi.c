/*
 * XREFs of ??$As@UIAsyncInfo@@@?$ComPtr@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x18040ED98
 * Callers:
 *     ?_Close@CPickerController@@AEAAJXZ @ 0x180418E48 (-_Close@CPickerController@@AEAAJXZ.c)
 *     ?_ShowMessageDialog@CPickerController@@AEAAJPEAUIMessageDialog@Popups@UI@Windows@@@Z @ 0x18041EA70 (-_ShowMessageDialog@CPickerController@@AEAAJPEAUIMessageDialog@Popups@UI@Windows@@@Z.c)
 *     ?CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ @ 0x1804BA850 (-CancelMessageDialog@CMessageDialogHelper@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180020344 (-InternalRelease@-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>::As<IAsyncInfo>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_00000036_0000_0000_c000_000000000046,
           a2);
}
