/*
 * XREFs of ?_SelectAccent@CLauncherPersonalizeUI@@AEAAJH@Z @ 0x18045871C
 * Callers:
 *     ?OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x1804550C0 (-OnListenedPropertyChanged@CLauncherPersonalizeUI@@EEAAXPEAVElement@DirectUI@@PEBUPropertyInfo@3.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_d @ 0x180138278 (Template_d.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherAppsAccentController@@@?$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherAppsAccentController@@@WRL@Microsoft@@@Details@12@@Z @ 0x180288BE0 (--$As@UIImmersiveLauncherAppsAccentController@@@-$ComPtr@UIImmersiveLauncherWindow@@@WRL@Microso.c)
 *     ?GetAccentIdAt@CAccentResources@@SAII@Z @ 0x18028DDA0 (-GetAccentIdAt@CAccentResources@@SAII@Z.c)
 *     ?GetMotionAccentColors@CAccentResources@@SAJIPEAI000@Z @ 0x180454378 (-GetMotionAccentColors@CAccentResources@@SAJIPEAI000@Z.c)
 *     ?_EnsureImmersiveServiceProvider@CLauncherPersonalizeUI@@AEAAJXZ @ 0x180455CE4 (-_EnsureImmersiveServiceProvider@CLauncherPersonalizeUI@@AEAAJXZ.c)
 *     ?_SelectColors@CLauncherPersonalizeUI@@AEAAJIHIH_N@Z @ 0x180458958 (-_SelectColors@CLauncherPersonalizeUI@@AEAAJIHIH_N@Z.c)
 */

__int64 __fastcall CLauncherPersonalizeUI::_SelectAccent(HWND *this, unsigned int a2)
{
  int MotionAccentColors; // ebx
  HWND v5; // rdi
  unsigned int AccentIdAt; // r14d
  unsigned int v7; // r9d
  unsigned int v8; // r8d
  unsigned int v9; // edx
  unsigned int v11; // [rsp+20h] [rbp-30h]
  unsigned int v12; // [rsp+30h] [rbp-20h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-1Ch] BYREF
  CImmersiveLauncherWrapper *v14; // [rsp+38h] [rbp-18h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v17; // [rsp+88h] [rbp+38h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_d((__int64)this, &ImmersiveLauncherPersonalizeFlyout_BackgroundIndexSelected, a2);
  MotionAccentColors = CLauncherPersonalizeUI::_EnsureImmersiveServiceProvider((CLauncherPersonalizeUI *)this);
  if ( MotionAccentColors >= 0 )
  {
    v14 = 0LL;
    v5 = this[21];
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v14);
    MotionAccentColors = (*(__int64 (__fastcall **)(HWND, SID *, GUID *, CImmersiveLauncherWrapper **))(*(_QWORD *)v5 + 24LL))(
                           v5,
                           &SID_ImmersiveLauncher,
                           &GUID_93f91f5a_a4ca_4205_9beb_ce4d17c708f9,
                           &v14);
    if ( MotionAccentColors >= 0 )
    {
      v15[0] = 0LL;
      MotionAccentColors = Microsoft::WRL::ComPtr<IImmersiveLauncherWindow>::As<IImmersiveLauncherAppsAccentController>(
                             &v14,
                             v15);
      if ( MotionAccentColors >= 0 )
      {
        AccentIdAt = CAccentResources::GetAccentIdAt(a2);
        if ( *((_DWORD *)this + 140) || *((_DWORD *)this + 141) )
        {
          MotionAccentColors = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v15[0] + 24LL))(
                                 v15[0],
                                 AccentIdAt,
                                 0LL);
          if ( MotionAccentColors >= 0 )
          {
            if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
              Template_q(
                Microsoft_Windows_Immersive_ShellHandle,
                &ImmersiveLauncherPersonalizeFlyout_BackgroundSelected,
                AccentIdAt);
            WinSqmIncrementDWORD(0LL, 10396LL, 1LL);
            WinSqmSetDWORD(0LL, 8871LL, AccentIdAt);
          }
        }
        else
        {
          MotionAccentColors = CAccentResources::GetMotionAccentColors(AccentIdAt, &v13, &v12, &v17, &v16);
          if ( MotionAccentColors >= 0 )
          {
            v7 = v17;
            v8 = v12;
            v9 = v13;
            v11 = v16;
            *((_DWORD *)this + 29) = AccentIdAt;
            *((_BYTE *)this + 56) = 1;
            MotionAccentColors = CLauncherPersonalizeUI::_SelectColors(
                                   (CLauncherPersonalizeUI *)this,
                                   v9,
                                   v8,
                                   v7,
                                   v11,
                                   1);
            if ( MotionAccentColors >= 0 )
              KillTimer(this[4], 1uLL);
          }
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
    }
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease(&v14);
  }
  return (unsigned int)MotionAccentColors;
}
