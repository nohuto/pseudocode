/*
 * XREFs of ?_CreateMessageDialog@CPickerController@@AEAAJPEBG0PEAPEAUIMessageDialog@Popups@UI@Windows@@@Z @ 0x180419CF4
 * Callers:
 *     ?_ConfirmOverwriteFile@CPickerController@@AEAAJPEBGPEA_N@Z @ 0x1804195C0 (-_ConfirmOverwriteFile@CPickerController@@AEAAJPEBGPEA_N@Z.c)
 *     ?_DisplayErrorMessage@CPickerController@@AEAAJIW4ERROR_MESSAGE_FORMAT_TYPE@@IPEBGPEAUIShellItem@@@Z @ 0x18041A998 (-_DisplayErrorMessage@CPickerController@@AEAAJIW4ERROR_MESSAGE_FORMAT_TYPE@@IPEBGPEAUIShellItem@.c)
 * Callees:
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180051D38 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIInitializeWithPopupPersonality@@@?$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInitializeWithPopupPersonality@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801E9D74 (--$As@UIInitializeWithPopupPersonality@@@-$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Micros.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIMessageDialogFactory@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIMessageDialogFactory@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801E9E20 (--$GetActivationFactory@V-$ComPtr@UIMessageDialogFactory@Popups@UI@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$As@UIInitializeWithWindow@@@?$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInitializeWithWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802A8C34 (--$As@UIInitializeWithWindow@@@-$ComPtr@UIMessageDialog@Popups@UI@Windows@@@WRL@Microsoft@@QEBAJ.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPickerController::_CreateMessageDialog(
        CPickerController *this,
        const WCHAR *a2,
        const WCHAR *a3,
        struct Windows::UI::Popups::IMessageDialog **a4)
{
  int v8; // ebx
  __int64 v9; // rdi
  struct Windows::UI::Popups::IMessageDialog *v11; // [rsp+20h] [rbp-49h] BYREF
  __int64 v12; // [rsp+28h] [rbp-41h] BYREF
  __int64 v13; // [rsp+30h] [rbp-39h] BYREF
  __int64 v14[2]; // [rsp+38h] [rbp-31h] BYREF
  HSTRING string; // [rsp+48h] [rbp-21h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-19h] BYREF
  _QWORD v17[4]; // [rsp+68h] [rbp-1h] BYREF

  v14[1] = -2LL;
  *a4 = 0LL;
  v12 = 0LL;
  if ( WindowsCreateStringReference(L"Windows.UI.Popups.MessageDialog", 0x1Fu, &hstringHeader, &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v8 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialogFactory>>(
         (__int64)string,
         &v12);
  if ( v8 >= 0 )
  {
    v11 = 0LL;
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&string, a2);
    Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)v17, a3);
    v9 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
    v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, struct Windows::UI::Popups::IMessageDialog **))(*(_QWORD *)v9 + 56LL))(
           v9,
           v17[0],
           string,
           &v11);
    if ( v8 >= 0 )
    {
      v13 = 0LL;
      v8 = Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialog>::As<IInitializeWithWindow>(&v11, &v13);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 24LL))(v13, *((_QWORD *)this + 86));
        if ( v8 >= 0 )
        {
          v14[0] = 0LL;
          v8 = Microsoft::WRL::ComPtr<Windows::UI::Popups::IMessageDialog>::As<IInitializeWithPopupPersonality>(
                 &v11,
                 v14);
          if ( v8 >= 0 )
          {
            v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v14[0] + 24LL))(v14[0], 1LL);
            if ( v8 >= 0 )
            {
              Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v11);
              *a4 = v11;
              v8 = 0;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v14);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return (unsigned int)v8;
}
