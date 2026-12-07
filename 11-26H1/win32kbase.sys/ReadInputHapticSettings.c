/*
 * XREFs of ReadInputHapticSettings
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionGetPointerDeviceConfigurationKey
 *     ReadDWORDSettingValue
 *     ReadQWORDSettingValue
 *     ValidateQWORDDoubleRange
 */

__int64 ReadInputHapticSettings()
{
  void *PointerDeviceConfigurationKey; // rdi
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 UserSessionState; // rax
  int v4; // ebx
  __int64 v5; // rsi
  bool v6; // zf
  __int64 v8; // [rsp+30h] [rbp+10h] BYREF

  PointerDeviceConfigurationKey = (void *)ApiSetEditionGetPointerDeviceConfigurationKey(10LL, 0x20019u);
  UserSessionState = W32GetUserSessionState(v2, v1);
  v4 = 0;
  v5 = UserSessionState;
  if ( !PointerDeviceConfigurationKey )
  {
    return 0LL;
  }
  LODWORD(v8) = *(_DWORD *)(UserSessionState + 19712);
  ReadDWORDSettingValue(PointerDeviceConfigurationKey, L"PenFeedbackEnabled", &v8);
  v6 = (_DWORD)v8 == 0;
  LODWORD(v8) = *(_DWORD *)(v5 + 19716);
  *(_DWORD *)(v5 + 19712) = !v6;
  ReadDWORDSettingValue(PointerDeviceConfigurationKey, L"PenInteractionFeedbackEnabled", &v8);
  *(_DWORD *)(v5 + 19716) = v8 != 0;
  LODWORD(v8) = *(_DWORD *)(v5 + 19720);
  ReadDWORDSettingValue(PointerDeviceConfigurationKey, L"PenInkFeedbackEnabled", &v8);
  *(_DWORD *)(v5 + 19720) = v8 != 0;
  v8 = *(_QWORD *)(v5 + 19728);
  ReadQWORDSettingValue(PointerDeviceConfigurationKey, L"PenFeedbackIntensity", &v8);
  *(_QWORD *)(v5 + 19728) = ValidateQWORDDoubleRange(v8, 0.01, 1.0, 0.5);
  LODWORD(v8) = *(_DWORD *)(v5 + 19736);
  ReadDWORDSettingValue(PointerDeviceConfigurationKey, L"TouchpadFeedbackEnabled", &v8);
  *(_DWORD *)(v5 + 19736) = v8 != 0;
  v8 = *(_QWORD *)(v5 + 19744);
  ReadQWORDSettingValue(PointerDeviceConfigurationKey, L"TouchpadFeedbackIntensity", &v8);
  *(_QWORD *)(v5 + 19744) = ValidateQWORDDoubleRange(v8, 0.01, 1.0, 0.5);
  LODWORD(v8) = *(_DWORD *)(v5 + 19752);
  ReadDWORDSettingValue(PointerDeviceConfigurationKey, L"MouseFeedbackEnabled", &v8);
  LOBYTE(v4) = (_DWORD)v8 != 0;
  v8 = *(_QWORD *)(v5 + 19760);
  *(_DWORD *)(v5 + 19752) = v4;
  ReadQWORDSettingValue(PointerDeviceConfigurationKey, L"MouseFeedbackIntensity", &v8);
  *(_QWORD *)(v5 + 19760) = ValidateQWORDDoubleRange(v8, 0.01, 1.0, 0.5);
  ZwClose(PointerDeviceConfigurationKey);
  return 1LL;
}
