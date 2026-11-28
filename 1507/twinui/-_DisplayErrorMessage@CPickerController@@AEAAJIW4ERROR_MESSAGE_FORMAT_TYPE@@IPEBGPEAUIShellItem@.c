/*
 * XREFs of ?_DisplayErrorMessage@CPickerController@@AEAAJIW4ERROR_MESSAGE_FORMAT_TYPE@@IPEBGPEAUIShellItem@@@Z @ 0x18041A998
 * Callers:
 *     ?_DisplayCreateNewFolderError@CPickerController@@AEAAJJPEAUIShellItem@@PEBG@Z @ 0x18041A880 (-_DisplayCreateNewFolderError@CPickerController@@AEAAJJPEAUIShellItem@@PEBG@Z.c)
 *     ?_DisplayNavigationError@CPickerController@@AEAAJJPEAUIShellItem@@@Z @ 0x18041AB8C (-_DisplayNavigationError@CPickerController@@AEAAJJPEAUIShellItem@@@Z.c)
 *     ?_DisplaySaveError@CPickerController@@AEAAJJPEAUIShellItem@@PEBG@Z @ 0x18041AEDC (-_DisplaySaveError@CPickerController@@AEAAJJPEAUIShellItem@@PEBG@Z.c)
 *     ?_DisplayTargetLibraryFolderValidationError@CPickerController@@AEAAJJPEAUIShellItem@@@Z @ 0x18041B054 (-_DisplayTargetLibraryFolderValidationError@CPickerController@@AEAAJJPEAUIShellItem@@@Z.c)
 *     ?_DisplayUNCError@CPickerController@@AEAAJJ@Z @ 0x18041B0BC (-_DisplayUNCError@CPickerController@@AEAAJJ@Z.c)
 *     ?_SelectAllWorker@CPickerController@@AEAAJXZ @ 0x18041DE70 (-_SelectAllWorker@CPickerController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CreateMessageDialog@CPickerController@@AEAAJPEBG0PEAPEAUIMessageDialog@Popups@UI@Windows@@@Z @ 0x180419CF4 (-_CreateMessageDialog@CPickerController@@AEAAJPEBG0PEAPEAUIMessageDialog@Popups@UI@Windows@@@Z.c)
 *     ?_ShowMessageDialog@CPickerController@@AEAAJPEAUIMessageDialog@Popups@UI@Windows@@@Z @ 0x18041EA70 (-_ShowMessageDialog@CPickerController@@AEAAJPEAUIMessageDialog@Popups@UI@Windows@@@Z.c)
 *     ConstructStringFromCurrentDll @ 0x1805137D4 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CPickerController::_DisplayErrorMessage(
        CPickerController *a1,
        unsigned int a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6)
{
  int MessageDialog; // ebx
  __int64 v11; // r14
  __int64 v12; // r9
  int v13; // eax
  __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // r9
  int v17; // eax
  __int64 v18; // rbx
  __int64 v19; // r9
  __int64 v20; // r8
  __int64 v21; // r9
  LPVOID pv; // [rsp+20h] [rbp-20h] BYREF
  HLOCAL hMem[3]; // [rsp+28h] [rbp-18h] BYREF
  HLOCAL v25; // [rsp+70h] [rbp+30h] BYREF

  hMem[1] = (HLOCAL)-2LL;
  MessageDialog = 0;
  if ( !*((_BYTE *)a1 + 389) )
  {
    v25 = 0LL;
    if ( a3 == 1 )
    {
      v18 = a5;
      if ( !a5 )
        goto LABEL_15;
      LocalFree(0LL);
      v17 = ConstructStringFromCurrentDll(&v25, a4, v18, v19);
    }
    else
    {
      if ( (unsigned int)(a3 - 2) <= 1 )
      {
        v11 = a6;
        if ( a6 )
        {
          pv = 0LL;
          CoTaskMemFree(0LL);
          MessageDialog = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v11 + 40LL))(v11, 0LL, &pv);
          if ( MessageDialog >= 0 )
          {
            if ( a3 == 2 )
            {
              LocalFree(0LL);
              v13 = ConstructStringFromCurrentDll(&v25, a4, pv, v12);
LABEL_11:
              MessageDialog = v13;
              goto LABEL_12;
            }
            v14 = a5;
            if ( a5 )
            {
              LocalFree(0LL);
              v13 = ConstructStringFromCurrentDll(&v25, a4, v14, pv);
              goto LABEL_11;
            }
            MessageDialog = -2147467261;
          }
LABEL_12:
          CoTaskMemFree(pv);
          goto LABEL_18;
        }
LABEL_15:
        MessageDialog = -2147467261;
LABEL_24:
        LocalFree(v25);
        return (unsigned int)MessageDialog;
      }
      LocalFree(0LL);
      v17 = ConstructStringFromCurrentDll(&v25, a4, v15, v16);
    }
    MessageDialog = v17;
LABEL_18:
    if ( MessageDialog >= 0 )
    {
      hMem[0] = 0LL;
      LocalFree(0LL);
      MessageDialog = ConstructStringFromCurrentDll(hMem, a2, v20, v21);
      if ( MessageDialog >= 0 )
      {
        pv = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
        MessageDialog = CPickerController::_CreateMessageDialog(
                          a1,
                          (const WCHAR *)hMem[0],
                          (const WCHAR *)v25,
                          (struct Windows::UI::Popups::IMessageDialog **)&pv);
        if ( MessageDialog >= 0 )
          MessageDialog = CPickerController::_ShowMessageDialog(a1, (struct Windows::UI::Popups::IMessageDialog *)pv);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pv);
      }
      LocalFree(hMem[0]);
    }
    goto LABEL_24;
  }
  return (unsigned int)MessageDialog;
}
