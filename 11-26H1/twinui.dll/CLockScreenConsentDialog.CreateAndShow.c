/*
 * XREFs of ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ
 * Callers:
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z
 * Callees:
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z
 *     ?_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ
 *     ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z
 *     __security_check_cookie
 *     McGenEventWrite_EventWriteTransfer
 */

__int64 __fastcall CLockScreenConsentDialog::CreateAndShow(CLockScreenConsentDialog *this)
{
  CMessageDialogHelper **v1; // rsi
  __int64 v3; // rdx
  int v4; // ebx
  __int64 v5; // r8
  enum tagCOWAIT_FLAGS v6; // edx
  __int64 v7; // r8
  __int64 v8; // r8
  int v10; // [rsp+30h] [rbp-28h] BYREF
  _EVENT_DATA_DESCRIPTOR v11; // [rsp+38h] [rbp-20h] BYREF

  v1 = (CMessageDialogHelper **)((char *)this + 24);
  v10 = 1;
  v4 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)this + 3,
         (__int64 *)this,
         &v10);
  if ( v4 >= 0 )
  {
    v4 = CLockScreenConsentDialog::_SetDialogTitle(this, v3, v5);
    if ( v4 >= 0 )
    {
      v4 = CLockScreenConsentDialog::_SetDialogContent(this);
      if ( v4 >= 0 )
      {
        v4 = CLockScreenConsentDialog::_AddDialogButtons(this);
        if ( v4 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &LockScreen_AddDialogDisplayed_Start,
              v7,
              1u,
              &v11);
          }
          v4 = CMessageDialogHelper::ShowMessageDialogAndWait(*v1, v6);
          if ( v4 >= 0 )
          {
            *((_BYTE *)this + 32) = *((_DWORD *)*v1 + 20) == 0;
          }
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
          {
            McGenEventWrite_EventWriteTransfer(
              &MICROSOFT_TWINUI_PUBLISHER_Context,
              &LockScreen_AddDialogDisplayed_Stop,
              v8,
              1u,
              &v11);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
