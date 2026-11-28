/*
 * XREFs of ?IsCortanaEnabled@CortanaRegistrySettings@@YAJPEA_N@Z @ 0x18036D258
 * Callers:
 *     ?Show@XamlLauncher@@UEAAJPEAUHSTRING__@@@Z @ 0x18001B200 (-Show@XamlLauncher@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?ShouldLaunchCortanaOnPPI@XamlLauncher@@AEAA_NPEAUHSTRING__@@@Z @ 0x1801B7C40 (-ShouldLaunchCortanaOnPPI@XamlLauncher@@AEAA_NPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CortanaRegistrySettings::IsCortanaEnabled(CortanaRegistrySettings *this, bool *a2)
{
  LSTATUS ValueW; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v7; // [rsp+50h] [rbp+8h] BYREF
  DWORD v8; // [rsp+58h] [rbp+10h] BYREF

  v8 = 4;
  *(_BYTE *)this = 0;
  v7 = 0;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\Search",
             L"CortanaEnabled",
             0x10u,
             0LL,
             &v7,
             &v8);
  v4 = ValueW;
  if ( !ValueW )
  {
    *(_BYTE *)this = v7 != 0;
    return 0LL;
  }
  if ( ValueW == 2 || ValueW == 1168 )
    return 0LL;
  if ( ValueW > 0 )
    v4 = (unsigned __int16)ValueW | 0x80070000;
  if ( (v4 & 0x80000000) != 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2A,
      (__int64)"shell\\inc\\cortanaregistrysettings.h",
      (const char *)v4);
  return v4;
}
