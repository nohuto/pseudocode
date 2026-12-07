/*
 * XREFs of ?SaveUserSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@QEAAXW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 * Callers:
 *     ?SaveUserSetting@?$produce@UTouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@UITapInvokeSetting@TouchKeyboard@Shell@Internal@Windows@winrt@@@impl@winrt@@UEAAHH@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegSetDWORD@@YAJPEAUHKEY__@@PEBG1K@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?UpdateUserSetting@TouchKeyboardTapInvokeSetting@Keyboard@SystemSettings@@AEAA_NW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@winrt@@@Z
 */

void __fastcall SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::SaveUserSetting(volatile __int32 *a1, int a2)
{
  int v3; // eax
  NTSTATUS v4; // eax
  int ExplicitScope; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  int Buffer; // [rsp+50h] [rbp+18h] BYREF

  if ( SystemSettings::Keyboard::TouchKeyboardTapInvokeSetting::UpdateUserSetting(a1, a2) )
  {
    Buffer = a2;
    v3 = SHRegSetDWORD(HKEY_CURRENT_USER, L"SOFTWARE\\Microsoft\\TabletTip\\1.7", L"TouchKeyboardTapInvoke", a2);
    if ( v3 >= 0 )
    {
      v4 = RtlPublishWnfStateData(WNF_TKBN_DESKTOP_MODE_AUTO_IHM, 0LL, &Buffer, 4u, 0LL) | 0x10000000;
      if ( v4 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          865LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
          (const char *)(unsigned int)v4,
          ExplicitScope);
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        317LL,
        (__int64)"shellcommon\\internal\\shell\\inc\\TouchKeyboardTapInvokeSetting.h",
        (const char *)(unsigned int)v3);
    }
  }
}
