/*
 * XREFs of ?CreateAndShow@CLockScreenConsentDialog@@QEAAJXZ @ 0x18037AD50
 * Callers:
 *     ?ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z @ 0x18037AE28 (-ShowAddToLockScreenDialog@@YAJPEAUHWND__@@PEBG1HHHPEAH2@Z.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x1801EA018 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_1801EA018.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1801EA87C (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 *     ?_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ @ 0x18037AF00 (-_AddDialogButtons@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x18037AFE4 (-_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ @ 0x18037B10C (-_SetDialogTitle@CLockScreenConsentDialog@@AEAAJXZ.c)
 */

__int64 __fastcall CLockScreenConsentDialog::CreateAndShow(CLockScreenConsentDialog *this)
{
  CMessageDialogHelper **v1; // r14
  int v3; // ebx
  enum tagCOWAIT_FLAGS v4; // edx
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v1 = (CMessageDialogHelper **)((char *)this + 24);
  v6 = 1;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)this + 3,
         this,
         &v6);
  if ( v3 >= 0 )
  {
    v3 = CLockScreenConsentDialog::_SetDialogTitle(this);
    if ( v3 >= 0 )
    {
      v3 = CLockScreenConsentDialog::_SetDialogContent(this);
      if ( v3 >= 0 )
      {
        v3 = CLockScreenConsentDialog::_AddDialogButtons(this);
        if ( v3 >= 0 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddDialogDisplayed_Start);
          v3 = CMessageDialogHelper::ShowMessageDialogAndWait(*v1, v4);
          if ( v3 >= 0 )
            *((_BYTE *)this + 32) = *((_DWORD *)*v1 + 10) == 0;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &LockScreen_AddDialogDisplayed_Stop);
        }
      }
    }
  }
  return (unsigned int)v3;
}
