/*
 * XREFs of ?ShowDialog@StorePopup@@YAJPEBGIIIAEAV?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?ShowConcurrencyLimitDialog@StorePopup@@YAJPEBGAEA_N@Z
 *     ?ShowOfflineWarningDialog@StorePopup@@YAJPEBG@Z
 *     ?ShowTrialExpiredDialog@StorePopup@@YAJPEBG0@Z
 * Callees:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z
 *     ?CreateWindowsToHostDialog@StorePopup@@YAJPEAUHINSTANCE__@@PEAPEAUHWND__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z
 *     __security_check_cookie
 */

__int64 __fastcall StorePopup::ShowDialog(unsigned __int16 *a1, UINT uID, HWND *a3, __int64 a4, __int64 *a5)
{
  unsigned __int32 v7; // esi
  int WindowsToHostDialog; // edi
  __int64 v9; // rdx
  __int64 v11; // rdx
  int v12; // ebx
  enum tagCOWAIT_FLAGS v13; // edx
  int v14; // [rsp+20h] [rbp-E0h] BYREF
  HINSTANCE__ v15[2]; // [rsp+28h] [rbp-D8h] BYREF
  WCHAR v16[56]; // [rsp+30h] [rbp-D0h] BYREF
  WCHAR v17[56]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR Buffer[256]; // [rsp+110h] [rbp+10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+348h] [rbp+248h]

  *(_QWORD *)&v15[0].unused = 0LL;
  v7 = (unsigned int)a3;
  WindowsToHostDialog = StorePopup::CreateWindowsToHostDialog((StorePopup *)&_ImageBase, (HWND *)v15, a3);
  if ( WindowsToHostDialog < 0 )
  {
    v9 = 95LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)(unsigned int)WindowsToHostDialog);
    return (unsigned int)WindowsToHostDialog;
  }
  v14 = 1;
  WindowsToHostDialog = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
                          a5,
                          (__int64 *)&v15[0].unused,
                          &v14);
  if ( WindowsToHostDialog < 0 )
  {
    v9 = 98LL;
    goto LABEL_3;
  }
  WindowsToHostDialog = CMessageDialogHelper::SetTitle((CMessageDialogHelper *)*a5, a1);
  if ( WindowsToHostDialog < 0 )
  {
    v9 = 100LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, uID, Buffer, 256) - 1) > 0xFF )
  {
    v11 = 103LL;
LABEL_10:
    v12 = -2147024774;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"shell\\twinui\\storefronthelper\\lib\\storepopup.cpp",
      (const char *)(unsigned int)v12);
    return (unsigned int)v12;
  }
  WindowsToHostDialog = CMessageDialogHelper::SetContent((CMessageDialogHelper *)*a5, Buffer);
  if ( WindowsToHostDialog < 0 )
  {
    v9 = 106LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, 0x3474u, v16, 56) - 1) > 0x37 )
  {
    v11 = 109LL;
    goto LABEL_10;
  }
  WindowsToHostDialog = CMessageDialogHelper::AddButton(*a5, 13428, v16, 2);
  if ( WindowsToHostDialog < 0 )
  {
    v9 = 110LL;
    goto LABEL_3;
  }
  if ( (unsigned int)(LoadStringW((HINSTANCE)&_ImageBase, v7, v17, 56) - 1) > 0x37 )
  {
    v11 = 113LL;
    goto LABEL_10;
  }
  WindowsToHostDialog = CMessageDialogHelper::AddButton(*a5, v7, v17, 1);
  if ( WindowsToHostDialog < 0 )
  {
    v9 = 114LL;
    goto LABEL_3;
  }
  v12 = CMessageDialogHelper::ShowMessageDialogAndWait((CMessageDialogHelper *)*a5, v13);
  if ( v12 < 0 )
  {
    v11 = 116LL;
    goto LABEL_11;
  }
  return 0LL;
}
