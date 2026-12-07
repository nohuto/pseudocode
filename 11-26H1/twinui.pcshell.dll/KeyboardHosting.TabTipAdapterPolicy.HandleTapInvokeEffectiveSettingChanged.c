/*
 * XREFs of ?HandleTapInvokeEffectiveSettingChanged@TabTipAdapterPolicy@KeyboardHosting@@UEAAJW4TapInvokeSettingValue@TouchKeyboard@Shell@Internal@Windows@@PEAW4ShellRequestType@2567@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$HandleTapInvokeEffectiveSettingChanged@HAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@TouchKeyboardExperienceTelemetryLogger@@SAX$$QEAHAEAW4ShellRequestType@KeyboardHosting@Shell@Internal@Windows@@@Z
 */

__int64 __fastcall KeyboardHosting::TabTipAdapterPolicy::HandleTapInvokeEffectiveSettingChanged(
        __int64 a1,
        __int32 a2,
        char *a3)
{
  int v4; // [rsp+38h] [rbp+10h] BYREF

  *(_DWORD *)a3 = 0;
  _InterlockedExchange((volatile __int32 *)(a1 + 616), a2);
  v4 = a2;
  TouchKeyboardExperienceTelemetryLogger::HandleTapInvokeEffectiveSettingChanged<int,enum Windows::Internal::Shell::KeyboardHosting::ShellRequestType &>(
    &v4,
    a3);
  return 0LL;
}
