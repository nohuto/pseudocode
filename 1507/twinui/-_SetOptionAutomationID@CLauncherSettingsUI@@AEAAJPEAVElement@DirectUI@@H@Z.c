/*
 * XREFs of ?_SetOptionAutomationID@CLauncherSettingsUI@@AEAAJPEAVElement@DirectUI@@H@Z @ 0x1804533CC
 * Callers:
 *     ?_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ @ 0x180452CD4 (-_InitMobileBroadbandElements@CLauncherSettingsUI@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 */

__int64 __fastcall CLauncherSettingsUI::_SetOptionAutomationID(CLauncherSettingsUI *this, struct DirectUI::Element *a2)
{
  int v3; // ebx
  wchar_t *v5[5]; // [rsp+20h] [rbp-28h] BYREF

  memset(v5, 0, 24);
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(v5, L"%d");
  if ( v3 >= 0 )
    v3 = DirectUI::Element::SetID(a2, v5[0]);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
  return (unsigned int)v3;
}
