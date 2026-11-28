/*
 * XREFs of ?_TriggerSessionLoginAnimationForAllApps@CImmersiveLauncherApps@@AEAAJXZ @ 0x18029611C
 * Callers:
 *     ?_TriggerSessionLoginAnimation@CImmersiveLauncherApps@@AEAAJXZ @ 0x1802960A8 (-_TriggerSessionLoginAnimation@CImmersiveLauncherApps@@AEAAJXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z @ 0x180120544 (--$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DB50 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?TriggerSession@DuiPVLLauncherTrigger@DirectUI@@QEAAJIIPEAUElementOffsetPair@2@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@1000PEAVElement@2@UtagPOINT@@3PEAK@Z @ 0x180292008 (-TriggerSession@DuiPVLLauncherTrigger@DirectUI@@QEAAJIIPEAUElementOffsetPair@2@PEAV-$DynamicArra.c)
 *     ?_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z @ 0x1802968C0 (-_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z.c)
 *     ?DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z @ 0x18054731C (-DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_TriggerSessionLoginAnimationForAllApps(CImmersiveLauncherApps *this)
{
  _QWORD *v2; // rcx
  int v3; // ebx
  int v4; // eax
  void *v5; // rdx
  DirectUI *v6; // r14
  DirectUI *v7; // r15
  void *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  struct DirectUI::Element *v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // r8
  __int64 *v19; // rcx
  void *v20; // rdx
  void *v21; // rdx
  DirectUI *v23; // [rsp+70h] [rbp-90h] BYREF
  __int64 v24; // [rsp+78h] [rbp-88h] BYREF
  DirectUI *v25; // [rsp+80h] [rbp-80h] BYREF
  __int64 v26; // [rsp+88h] [rbp-78h]
  __int64 v27; // [rsp+90h] [rbp-70h]
  __int64 v28; // [rsp+98h] [rbp-68h] BYREF
  int v29; // [rsp+A0h] [rbp-60h]
  int v30; // [rsp+A4h] [rbp-5Ch]
  __int64 v31; // [rsp+A8h] [rbp-58h] BYREF
  int v32; // [rsp+B0h] [rbp-50h]
  int v33; // [rsp+B4h] [rbp-4Ch]
  DirectUI *v34; // [rsp+B8h] [rbp-48h] BYREF
  int v35; // [rsp+C0h] [rbp-40h]
  int v36; // [rsp+C4h] [rbp-3Ch]
  __int64 v37; // [rsp+C8h] [rbp-38h] BYREF
  int v38; // [rsp+D0h] [rbp-30h]
  int v39; // [rsp+D4h] [rbp-2Ch]
  _BYTE v40[56]; // [rsp+E0h] [rbp-20h] BYREF
  int v41; // [rsp+118h] [rbp+18h]

  v2 = (_QWORD *)((char *)this + 568);
  if ( *v2 )
  {
    v24 = 0LL;
    v3 = Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(v2, &v24);
    if ( v3 >= 0 )
    {
      v3 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 0, &v23);
      if ( v3 >= 0 )
      {
        v4 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 0, &v25);
        v6 = v23;
        v3 = v4;
        if ( v4 >= 0 )
        {
          v7 = v25;
          v3 = (*(__int64 (__fastcall **)(__int64, DirectUI *, DirectUI *))(*(_QWORD *)v24 + 96LL))(v24, v25, v23);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(__int64, DirectUI **))(*(_QWORD *)v24 + 104LL))(v24, &v25);
            if ( v3 >= 0 )
            {
              v3 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 75) + 48LL))(
                     *((_QWORD *)this + 75),
                     v40);
              if ( v3 >= 0 )
              {
                v34 = v25;
                v35 = CLauncherSettings::GetInteger<int>(
                        v9,
                        (const WCHAR *)L"Launcher_SessionLogin_Tower_Offset",
                        0x2EEu);
                v31 = *((_QWORD *)this + 40);
                v36 = 0;
                v11 = CLauncherSettings::GetInteger<int>(v10, (const WCHAR *)L"Launcher_SessionLogin_Text_Offset", 0);
                v12 = (struct DirectUI::Element *)*((_QWORD *)this + 38);
                v32 = v11;
                v33 = 0;
                DUI_SetAnimatingElementVisible(v12, 1);
                v37 = *((_QWORD *)this + 42);
                v38 = CLauncherSettings::GetInteger<int>(
                        v13,
                        (const WCHAR *)L"Launcher_SessionLogin_UserTileIcon_Offset",
                        0x64u);
                v28 = *((_QWORD *)this + 52);
                v39 = 0;
                v29 = CLauncherSettings::GetInteger<int>(
                        v14,
                        (const WCHAR *)L"Launcher_SessionLogin_UserTileText_Offset",
                        0x64u);
                v30 = 0;
                v26 = (unsigned int)-CLauncherSettings::GetInteger<int>(
                                       v15,
                                       (const WCHAR *)L"Launcher_SessionLogin_IndividualTower_Offset",
                                       0x64u);
                LOBYTE(v16) = 1;
                v23 = 0LL;
                v27 = 40LL;
                ChangeCurrentAnimationScenario(v16, &unk_18068C588);
                v19 = &v28;
                if ( v41 != 1 )
                  v19 = 0LL;
                v3 = DirectUI::DuiPVLLauncherTrigger::TriggerSession(
                       (void **)&v23,
                       v17,
                       v18,
                       (__int64)&v34,
                       (__int64)v6,
                       (__int64)v7,
                       (__int64)&v31,
                       (__int64)&v37,
                       (__int64)v19,
                       (__int64)v25,
                       v26,
                       v27,
                       (__int64)this + 820);
                ChangeCurrentAnimationScenario(0LL, &unk_18068C588);
                CImmersiveLauncherApps::_UpdateAccentBackground(this, 0LL, 5LL, 0LL);
                XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v23);
              }
            }
          }
          DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
            (__int64)v7,
            v8);
          DirectUI::HFree(v7, v20);
        }
        DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
          (__int64)v6,
          v5);
        DirectUI::HFree(v6, v21);
      }
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v24);
    if ( v3 >= 0 )
    {
      DUI_SetAnimatingElementVisible(*((struct DirectUI::Element **)this + 30), 1);
      DUI_SetAnimatingElementVisible(*((struct DirectUI::Element **)this + 32), 1);
      DUI_SetAnimatingElementVisible(*((struct DirectUI::Element **)this + 34), 1);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
