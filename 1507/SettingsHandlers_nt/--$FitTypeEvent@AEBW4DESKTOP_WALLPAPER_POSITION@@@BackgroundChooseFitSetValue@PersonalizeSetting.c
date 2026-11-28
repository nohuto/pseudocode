/*
 * XREFs of ??$FitTypeEvent@AEBW4DESKTOP_WALLPAPER_POSITION@@@BackgroundChooseFitSetValue@PersonalizeSettingsTelemetry@@QEAAXAEBW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x180141750
 * Callers:
 *     ?SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z @ 0x180145D10 (-SetValue@BackgroundChooseFit@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180060DB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180060DDC (_TlgWrite.c)
 */

void __fastcall PersonalizeSettingsTelemetry::BackgroundChooseFitSetValue::FitTypeEvent<enum DESKTOP_WALLPAPER_POSITION const &>(
        __int64 a1)
{
  const struct _TlgProvider_t *v1; // rcx
  const struct _TlgProvider_t *v2; // rcx
  __int64 v3; // r9
  int *v4; // r10
  int v5; // eax
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  v1 = *(const struct _TlgProvider_t **)(*(_QWORD *)(a1 + 48) + 40LL);
  if ( *(_DWORD *)v1 > 5u )
  {
    if ( TlgKeywordOn(v1, 0x200000000000uLL) )
    {
      v5 = *v4;
      v10 = 0;
      v6 = v5;
      v8 = &v6;
      v9 = 4;
      TlgWrite(v2, &unk_1802995AE, (LPCGUID)(v3 + 8), 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
