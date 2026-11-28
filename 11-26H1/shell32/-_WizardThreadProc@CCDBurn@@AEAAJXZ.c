/*
 * XREFs of ?_WizardThreadProc@CCDBurn@@AEAAJXZ @ 0x1802D083C
 * Callers:
 *     ?Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z @ 0x1802C2390 (-Burn@CCDBurn@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z @ 0x1802D0970 (-_WizardThreadWrapper@CCDBurn@@CAKPEAX@Z.c)
 * Callees:
 *     ?SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z @ 0x18014E6B8 (-SHProcessMessagesUntilEvent@@YAKPEAUHWND__@@PEAXK@Z.c)
 *     SHPropertyBag_ReadBOOLDef @ 0x18016E888 (SHPropertyBag_ReadBOOLDef.c)
 *     ?_IsBurningNow@CCDBurn@@CAHXZ @ 0x1801AE980 (-_IsBurningNow@CCDBurn@@CAHXZ.c)
 *     ?_EnterExclusiveBurning@CCDBurn@@AEAAHXZ @ 0x1801AE9FC (-_EnterExclusiveBurning@CCDBurn@@AEAAHXZ.c)
 *     ?_GetBurnHR@CCDBurn@@AEAAJXZ @ 0x1802CA8D8 (-_GetBurnHR@CCDBurn@@AEAAJXZ.c)
 *     ?_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x1802CEC6C (-_RegisterAutoplayCanceller@CCDBurn@@AEAAXXZ.c)
 *     ?_ShowWizard@CCDBurn@@AEAAJXZ @ 0x1802CF4DC (-_ShowWizard@CCDBurn@@AEAAJXZ.c)
 *     ?_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ @ 0x1802D0248 (-_UnregisterAutoplayCanceller@CCDBurn@@AEAAXXZ.c)
 */

__int64 __fastcall CCDBurn::_WizardThreadProc(HANDLE *this)
{
  unsigned int v2; // esi
  int v3; // edi
  IPropertyBag *v4; // rcx
  HWND v5; // rcx
  IPropertyBag *v6; // rcx
  BOOL v8; // [rsp+48h] [rbp+10h] BYREF

  v2 = -2147467259;
  if ( (unsigned int)CCDBurn::_IsBurningNow() )
    goto LABEL_8;
  v3 = 0;
  SHChangeNotifyRegisterThread(SCNRT_ENABLE);
  if ( CCDBurn::_EnterExclusiveBurning((CCDBurn *)this) )
  {
    CCDBurn::_RegisterAutoplayCanceller((CCDBurn *)this);
    v2 = CCDBurn::_ShowWizard((CCDBurn *)this);
    if ( (int)CCDBurn::_GetBurnHR((CCDBurn *)this) >= 0 )
    {
      v4 = (IPropertyBag *)this[86];
      v8 = 0;
      SHPropertyBag_ReadBOOLDef(v4, L"Auto Close Wizard", &v8, 0);
      if ( v8 )
        SHProcessMessagesUntilEvent(v5, 0LL, 0xBB8u);
    }
    CCDBurn::_UnregisterAutoplayCanceller((CCDBurn *)this);
    v3 = 1;
    ReleaseMutex(this[130]);
  }
  SHChangeNotifyRegisterThread(SCNRT_DISABLE);
  if ( !v3 )
  {
LABEL_8:
    v6 = (IPropertyBag *)this[86];
    v8 = 0;
    SHPropertyBag_ReadBOOLDef(v6, L"FailSilently", &v8, 0);
    if ( !v8 )
      ShellMessageBoxW(g_hinst, 0LL, (LPCWSTR)0x3122, (LPCWSTR)0x3110, 0x30u);
  }
  return v2;
}
