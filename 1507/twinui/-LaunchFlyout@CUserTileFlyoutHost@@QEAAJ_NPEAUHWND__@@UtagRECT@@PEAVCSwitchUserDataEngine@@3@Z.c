/*
 * XREFs of ?LaunchFlyout@CUserTileFlyoutHost@@QEAAJ_NPEAUHWND__@@UtagRECT@@PEAVCSwitchUserDataEngine@@3@Z @ 0x18030E408
 * Callers:
 *     ?_LaunchFlyout@CSystemTileElement@@AEAAJXZ @ 0x180306D8C (-_LaunchFlyout@CSystemTileElement@@AEAAJXZ.c)
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     _TlgWrite @ 0x1800661E0 (_TlgWrite.c)
 *     _TlgKeywordOn @ 0x180073DAC (_TlgKeywordOn.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@VCSwitchUserDataEngine@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSwitchUserDataEngine@@@Z @ 0x1803068B4 (--4-$ComPtr@VCSwitchUserDataEngine@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSwitchUserDataEngine@@@Z.c)
 *     ??$Callback@UIPopupEventHandler@@V_lambda_32d151f854c8f35a88a279a018b75b84_@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@V_lambda_32d151f854c8f35a88a279a018b75b84_@@@Z @ 0x18030D570 (--$Callback@UIPopupEventHandler@@V_lambda_32d151f854c8f35a88a279a018b75b84_@@@WRL@Microsoft@@YA-.c)
 *     ?Init@UserTileFlyout@@QEAAJPEAUHWND__@@PEAUIImmersiveLauncher@@PEAUIUnknown@@PEAUIPopupWindow@@@Z @ 0x18030E344 (-Init@UserTileFlyout@@QEAAJPEAUHWND__@@PEAUIImmersiveLauncher@@PEAUIUnknown@@PEAUIPopupWindow@@@.c)
 */

__int64 __fastcall CUserTileFlyoutHost::LaunchFlyout(
        struct IUnknown *this,
        char a2,
        HWND a3,
        struct tagRECT *a4,
        struct CSwitchUserDataEngine *a5,
        struct CSwitchUserDataEngine *a6)
{
  const struct _TlgProvider_t *v10; // rcx
  const struct _TlgProvider_t *v11; // rcx
  __int64 v12; // rcx
  int Error; // esi
  int ScaleFactorForPart; // eax
  int v15; // edi
  int v16; // edx
  LONG v17; // eax
  LPVOID v18; // rdi
  IUnknown_vtbl *v19; // rbx
  struct IPopupWindow *v21; // [rsp+30h] [rbp-49h] BYREF
  tagPOINT Point; // [rsp+40h] [rbp-39h] BYREF
  LPVOID ppv; // [rsp+48h] [rbp-31h] BYREF
  __int64 v24; // [rsp+50h] [rbp-29h] BYREF
  CSwitchUserDataEngine *v25; // [rsp+58h] [rbp-21h]
  _DWORD pData[8]; // [rsp+60h] [rbp-19h] BYREF

  v25 = a6;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &UserTile_Flyout_Launch_Start);
  v10 = (const struct _TlgProvider_t *)*((_QWORD *)CLauncherTelemetry::Instance() + 1);
  if ( *(_DWORD *)v10 > 5u && TlgKeywordOn(v10, 0x200000000000uLL) )
    TlgWrite(v11, &unk_180622931, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  Error = CoCreateInstance(&CLSID_ContextMenuPopupFactory, 0LL, 1u, &GUID_07551ff0_787e_4d50_9ecd_96e7f665f5f6, &ppv);
  if ( Error >= 0 )
  {
    ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v12, 0);
    v15 = 274 * ScaleFactorForPart / 100;
    v16 = (int)(10
              * CLauncherSettings::GetScaleFactorForPart(
                  (unsigned int)((unsigned __int64)(376582732590LL * ScaleFactorForPart) >> 32) >> 31,
                  0))
        / 100;
    Point.x = a2 ? v16 + a4->left : a4->right - v16 - v15;
    Point.y = a4->bottom;
    if ( ClientToScreen(a3, &Point) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      pData[0] = Point.x;
      v17 = v15 + Point.x;
      v18 = ppv;
      pData[2] = v17;
      pData[3] = Point.y;
      pData[1] = 0;
      v21 = 0LL;
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v21);
      Error = (*(__int64 (__fastcall **)(LPVOID, HWND, _DWORD *, __int64, _DWORD, struct IPopupWindow **))(*(_QWORD *)v18 + 24LL))(
                v18,
                a3,
                pData,
                2LL,
                0,
                &v21);
      if ( Error >= 0 )
      {
        Microsoft::WRL::Callback<IPopupEventHandler,_lambda_32d151f854c8f35a88a279a018b75b84_>(&v24);
        if ( v24 )
          Error = (*(__int64 (__fastcall **)(struct IPopupWindow *, __int64))(*(_QWORD *)v21 + 168LL))(v21, v24);
        else
          Error = -2147024882;
        if ( Error >= 0 )
        {
          v19 = this[4].__vftable;
          Microsoft::WRL::ComPtr<CSwitchUserDataEngine>::operator=((CSwitchUserDataEngine **)&v19[10].AddRef, a5);
          Microsoft::WRL::ComPtr<CSwitchUserDataEngine>::operator=((CSwitchUserDataEngine **)&v19[10].Release, v25);
          Error = (*(__int64 (__fastcall **)(struct IPopupWindow *, IUnknown_vtbl *))(*(_QWORD *)v21 + 344LL))(
                    v21,
                    this[4].__vftable);
          if ( Error >= 0 )
          {
            Error = UserTileFlyout::Init(
                      (UserTileFlyout *)this[4].__vftable,
                      a3,
                      (struct IImmersiveLauncher *)this[2].__vftable,
                      this,
                      v21);
            if ( Error >= 0 )
              (*(void (__fastcall **)(struct IPopupWindow *))(*(_QWORD *)v21 + 272LL))(v21);
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      }
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&v21);
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &UserTile_Flyout_Launch_Stop);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)Error;
}
