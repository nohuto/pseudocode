/*
 * XREFs of ?AppendCommand@ImmersivePopupMenuHelpers@@YAJPEAU?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@PEBGPEAUIUICommandInvokedHandler@Popups@UI@5@@Z @ 0x1802427D0
 * Callers:
 *     ?_CreatePopupMenu@CTileContextMenuProvider@@AEAAJAEAV?$CCoSimpleArray@V?$ComPtr@VCVerbCommandHandler@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCVerbCommandHandler@@@WRL@Microsoft@@@@@@PEAPEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x1802A9D70 (-_CreatePopupMenu@CTileContextMenuProvider@@AEAAJAEAV-$CCoSimpleArray@V-$ComPtr@VCVerbCommandHan.c)
 *     ?_ConfirmOverwriteFile@CPickerController@@AEAAJPEBGPEA_N@Z @ 0x1804195C0 (-_ConfirmOverwriteFile@CPickerController@@AEAAJPEBGPEA_N@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?CreateCommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommandInvokedHandler@Popups@UI@Windows@@PEAPEAUIUICommand@345@@Z @ 0x18024284C (-CreateCommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommandInvokedHandler@Popups@UI@Windows@.c)
 */

__int64 __fastcall ImmersivePopupMenuHelpers::AppendCommand(
        __int64 a1,
        ImmersivePopupMenuHelpers *a2,
        const unsigned __int16 *a3)
{
  struct Windows::UI::Popups::IUICommand **v6; // r9
  int Command; // ebx
  __int64 v9; // [rsp+48h] [rbp+20h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  Command = ImmersivePopupMenuHelpers::CreateCommand(
              a2,
              a3,
              (struct Windows::UI::Popups::IUICommandInvokedHandler *)&v9,
              v6);
  if ( Command >= 0 )
    Command = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 104LL))(a1, v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  return (unsigned int)Command;
}
