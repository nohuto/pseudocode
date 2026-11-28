/*
 * XREFs of ?IsRTL@RTLUtils@SystemSettings@@YA_NXZ @ 0x180182930
 * Callers:
 *     ?GetValue@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x1801826C0 (-GetValue@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAPEAUIInspect.c)
 *     ?SetValue@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x180182B30 (-SetValue@CDevicesPenSetHandednessConfiguration@PenSettings@SystemSettings@@UEAAJPEAUIPropertyVa.c)
 * Callees:
 *     ??_U@YAPEAX_K@Z @ 0x18000C718 (--_U@YAPEAX_K@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C5C94 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800C6254 (-_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::RTLUtils::IsRTL(SystemSettings::RTLUtils *this)
{
  const char *v1; // r9
  WCHAR *v2; // rdi
  const char *v3; // r9
  const char *v4; // r9
  bool v5; // bl
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  ULONG pcchLanguagesBuffer; // [rsp+50h] [rbp+8h] BYREF
  int LCData; // [rsp+58h] [rbp+10h] BYREF
  ULONG pulNumLanguages; // [rsp+60h] [rbp+18h] BYREF
  WCHAR *v11; // [rsp+68h] [rbp+20h]

  pcchLanguagesBuffer = 0;
  if ( !GetUserPreferredUILanguages(8u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x18,
      (__int64)"shell\\systemsettingsthreshold\\inc\\systemsettingsrtlutils.h",
      v1);
    __debugbreak();
  }
  v2 = (WCHAR *)operator new[](saturated_mul(pcchLanguagesBuffer, 2uLL));
  v11 = v2;
  if ( !GetUserPreferredUILanguages(8u, &pulNumLanguages, v2, &pcchLanguagesBuffer) )
  {
    wil::details::in1diag3::_Throw_GetLastError(
      retaddr,
      (void *)0x21,
      (__int64)"shell\\systemsettingsthreshold\\inc\\systemsettingsrtlutils.h",
      v3);
    __debugbreak();
  }
  LCData = 0;
  if ( !GetLocaleInfoEx(v2, 0x20000070u, (LPWSTR)&LCData, 2) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x2C,
      (__int64)"shell\\systemsettingsthreshold\\inc\\systemsettingsrtlutils.h",
      v4);
  v5 = LCData == 1;
  operator delete[](v2);
  return v5;
}
