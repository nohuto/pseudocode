/*
 * XREFs of ?_ShowMessageDialog@CPickerController@@AEAAJPEAUIMessageDialog@Popups@UI@Windows@@@Z @ 0x18041EA70
 * Callers:
 *     ?_ConfirmOverwriteFile@CPickerController@@AEAAJPEBGPEA_N@Z @ 0x1804195C0 (-_ConfirmOverwriteFile@CPickerController@@AEAAJPEBGPEA_N@Z.c)
 *     ?_DisplayErrorMessage@CPickerController@@AEAAJIW4ERROR_MESSAGE_FORMAT_TYPE@@IPEBGPEAUIShellItem@@@Z @ 0x18041A998 (-_DisplayErrorMessage@CPickerController@@AEAAJIW4ERROR_MESSAGE_FORMAT_TYPE@@IPEBGPEAUIShellItem@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180020344 (-InternalRelease@-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$WaitForCompletion@U?$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@23@@@YAJPEAU?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801CD4C4 (--$WaitForCompletion@U-$IAsyncOperationCompletedHandler@PEAUIUICommand@Popups@UI@Windows@@@Found.c)
 *     ??$As@UIAsyncInfo@@@?$ComPtr@U?$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@12@@Z @ 0x18040ED98 (--$As@UIAsyncInfo@@@-$ComPtr@U-$IAsyncOperation@PEAUIUICommand@Popups@UI@Windows@@@Foundation@Wi.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerController::_ShowMessageDialog(
        CPickerController *this,
        struct Windows::UI::Popups::IMessageDialog *a2)
{
  __int64 *v3; // rsi
  int v4; // edx
  int v5; // ebp
  __int64 v6; // r8
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  v3 = (__int64 *)((char *)this + 920);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 115);
  v5 = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IMessageDialog *, __int64 *))(*(_QWORD *)a2 + 120LL))(
         a2,
         v3);
  if ( v5 >= 0 )
  {
    v5 = WaitForCompletion<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::UI::Popups::IUICommand *>,Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>(
           *v3,
           v4,
           v6);
    if ( v5 < 0 )
    {
      v8 = 0LL;
      if ( (int)Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::UI::Popups::IUICommand *>>::As<IAsyncInfo>(
                  v3,
                  &v8) >= 0 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
      Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease(&v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v3);
  }
  return (unsigned int)v5;
}
