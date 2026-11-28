/*
 * XREFs of ?_SetTouchSwitchOnOffText@CLauncherSettingsUI@@AEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180453430
 * Callers:
 *     ?_InitElement_GridMaxRowCount@CLauncherSettingsUI@@AEAAJXZ @ 0x18045294C (-_InitElement_GridMaxRowCount@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_InitElement_ShowAdminTools@CLauncherSettingsUI@@AEAAJXZ @ 0x180452AA4 (-_InitElement_ShowAdminTools@CLauncherSettingsUI@@AEAAJXZ.c)
 *     ?_InitElement_ShowMoreAPVApps@CLauncherSettingsUI@@AEAAJXZ @ 0x180452B84 (-_InitElement_ShowMoreAPVApps@CLauncherSettingsUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CLauncherSettingsUI::_SetTouchSwitchOnOffText(
        CLauncherSettingsUI *this,
        struct DirectUI::TouchSwitch *a2,
        __int64 a3)
{
  const unsigned __int16 *v3; // rsi
  int v5; // ebx
  __int64 v6; // r8
  int v7; // eax
  const unsigned __int16 *v8; // rdi
  int v9; // eax
  _QWORD v11[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v12[3]; // [rsp+48h] [rbp-18h] BYREF
  CLauncherSettingsUI *v13; // [rsp+80h] [rbp+20h] BYREF
  unsigned __int16 *v14; // [rsp+90h] [rbp+30h] BYREF

  v13 = this;
  v3 = 0LL;
  memset(v12, 0, sizeof(v12));
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0xF43u,
         a3,
         (const unsigned __int16 **)&v14,
         (unsigned __int16 *)&v13) )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v12,
           (__int64)v14,
           (unsigned __int16)v13);
    v3 = (const unsigned __int16 *)v12[0];
    v5 = v7;
  }
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    memset(v11, 0, sizeof(v11));
    v5 = -2147467259;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0xF42u,
           v6,
           (const unsigned __int16 **)&v14,
           (unsigned __int16 *)&v13) )
    {
      v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)v11,
             (__int64)v14,
             (unsigned __int16)v13);
      v8 = (const unsigned __int16 *)v11[0];
      v5 = v9;
    }
    if ( v5 >= 0 )
      DirectUI::TouchSwitch::SetOnOffText(a2, v8, v3);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v11);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  return (unsigned int)v5;
}
