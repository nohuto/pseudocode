/*
 * XREFs of ?_ConfirmOverwriteFile@CPickerController@@AEAAJPEBGPEA_N@Z @ 0x1804195C0
 * Callers:
 *     ?_CommitItemFromEditBoxText@CPickerController@@AEAAJXZ @ 0x180418FBC (-_CommitItemFromEditBoxText@CPickerController@@AEAAJXZ.c)
 *     ?_CommitSelectedItem@CPickerController@@AEAAJPEAUIShellItem@@@Z @ 0x1804193C8 (-_CommitSelectedItem@CPickerController@@AEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?AppendCommand@ImmersivePopupMenuHelpers@@YAJPEAU?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@PEBGPEAUIUICommandInvokedHandler@Popups@UI@5@@Z @ 0x1802427D0 (-AppendCommand@ImmersivePopupMenuHelpers@@YAJPEAU-$IVector@PEAUIUICommand@Popups@UI@Windows@@@Co.c)
 *     ??$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_1ad194a7c3a91d3ef5418e281defeac3_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIUICommandInvokedHandler@Popups@UI@Windows@@@01@V_lambda_1ad194a7c3a91d3ef5418e281defeac3_@@@Z @ 0x18040F0FC (--$Callback@UIUICommandInvokedHandler@Popups@UI@Windows@@V_lambda_1ad194a7c3a91d3ef5418e281defea.c)
 *     ?_CreateMessageDialog@CPickerController@@AEAAJPEBG0PEAPEAUIMessageDialog@Popups@UI@Windows@@@Z @ 0x180419CF4 (-_CreateMessageDialog@CPickerController@@AEAAJPEBG0PEAPEAUIMessageDialog@Popups@UI@Windows@@@Z.c)
 *     ?_ShowMessageDialog@CPickerController@@AEAAJPEAUIMessageDialog@Popups@UI@Windows@@@Z @ 0x18041EA70 (-_ShowMessageDialog@CPickerController@@AEAAJPEAUIMessageDialog@Popups@UI@Windows@@@Z.c)
 *     ConstructStringFromCurrentDll @ 0x1805137D4 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CPickerController::_ConfirmOverwriteFile(
        CPickerController *this,
        const unsigned __int16 *a2,
        bool *a3)
{
  __int64 v6; // r8
  __int64 v7; // r9
  int appended; // esi
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // r9
  struct Windows::UI::Popups::IMessageDialog *v14; // rbx
  const unsigned __int16 **v15; // rax
  volatile int *v16; // r14
  struct Windows::UI::Popups::IMessageDialog *v18; // [rsp+20h] [rbp-40h] BYREF
  HLOCAL hMem; // [rsp+28h] [rbp-38h] BYREF
  HLOCAL v20; // [rsp+30h] [rbp-30h] BYREF
  HLOCAL v21; // [rsp+38h] [rbp-28h] BYREF
  HLOCAL v22; // [rsp+40h] [rbp-20h] BYREF
  volatile int *v23[3]; // [rsp+48h] [rbp-18h] BYREF
  bool v24; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v25; // [rsp+A8h] [rbp+48h] BYREF

  v23[1] = (volatile int *)-2LL;
  *a3 = 0;
  v24 = 0;
  v22 = 0LL;
  LocalFree(0LL);
  appended = ConstructStringFromCurrentDll(&v22, 1054LL, v6, v7);
  if ( appended >= 0 )
  {
    v21 = 0LL;
    LocalFree(0LL);
    appended = ConstructStringFromCurrentDll(&v21, 1055LL, a2, v9);
    if ( appended >= 0 )
    {
      v20 = 0LL;
      LocalFree(0LL);
      appended = ConstructStringFromCurrentDll(&v20, 1056LL, v10, v11);
      if ( appended >= 0 )
      {
        hMem = 0LL;
        LocalFree(0LL);
        appended = ConstructStringFromCurrentDll(&hMem, 1057LL, v12, v13);
        if ( appended >= 0 )
        {
          v18 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          appended = CPickerController::_CreateMessageDialog(
                       this,
                       (const unsigned __int16 *)v22,
                       (const unsigned __int16 *)v21,
                       &v18);
          if ( appended >= 0 )
          {
            v25 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
            v14 = v18;
            appended = (*(__int64 (__fastcall **)(struct Windows::UI::Popups::IMessageDialog *, __int64 *))(*(_QWORD *)v18 + 64LL))(
                         v18,
                         &v25);
            if ( appended >= 0 )
            {
              v15 = (const unsigned __int16 **)Microsoft::WRL::Callback<Windows::UI::Popups::IUICommandInvokedHandler,_lambda_1ad194a7c3a91d3ef5418e281defeac3_>(
                                                 v23,
                                                 (__int64)&v24);
              appended = ImmersivePopupMenuHelpers::AppendCommand(v25, (ImmersivePopupMenuHelpers *)v20, *v15);
              v16 = v23[0];
              if ( v23[0] )
              {
                v23[0] = 0LL;
                (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v16 + 16LL))(v16);
              }
              if ( appended >= 0 )
              {
                appended = ImmersivePopupMenuHelpers::AppendCommand(v25, (ImmersivePopupMenuHelpers *)hMem, 0LL);
                if ( appended >= 0 )
                  appended = CPickerController::_ShowMessageDialog(this, v14);
              }
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        }
        LocalFree(hMem);
      }
      LocalFree(v20);
    }
    LocalFree(v21);
    if ( appended >= 0 )
      *a3 = v24;
  }
  LocalFree(v22);
  return (unsigned int)appended;
}
