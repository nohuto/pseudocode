/*
 * XREFs of ?_TriggerSessionLoginAnimationForStart@CImmersiveLauncherApps@@AEAAJXZ @ 0x180296414
 * Callers:
 *     ?_TriggerSessionLoginAnimation@CImmersiveLauncherApps@@AEAAJXZ @ 0x1802960A8 (-_TriggerSessionLoginAnimation@CImmersiveLauncherApps@@AEAAJXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z @ 0x180120544 (--$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DB50 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?TriggerSession@DuiPVLLauncherTrigger@DirectUI@@QEAAJIIPEAUElementOffsetPair@2@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@1000PEAVElement@2@UtagPOINT@@3PEAK@Z @ 0x180292008 (-TriggerSession@DuiPVLLauncherTrigger@DirectUI@@QEAAJIIPEAUElementOffsetPair@2@PEAV-$DynamicArra.c)
 *     ?_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z @ 0x1802968C0 (-_UpdateAccentBackground@CImmersiveLauncherApps@@AEAAJ_NHW4StartMotionBackgroundFlags@@@Z.c)
 *     ?DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z @ 0x18054731C (-DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_TriggerSessionLoginAnimationForStart(CImmersiveLauncherApps *this)
{
  _QWORD *v2; // rcx
  int v3; // ebx
  int v4; // eax
  void *v5; // rdx
  DirectUI *v6; // rsi
  DirectUI *v7; // r14
  void *v8; // rdx
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rcx
  int v12; // eax
  struct DirectUI::Element *v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // r8
  void *v20; // rdx
  void *v21; // rdx
  void *v23; // [rsp+70h] [rbp-19h] BYREF
  __int64 v24; // [rsp+78h] [rbp-11h] BYREF
  int v25; // [rsp+80h] [rbp-9h]
  int v26; // [rsp+84h] [rbp-5h]
  __int64 v27; // [rsp+88h] [rbp-1h] BYREF
  int v28; // [rsp+90h] [rbp+7h]
  int v29; // [rsp+94h] [rbp+Bh]
  __int64 v30; // [rsp+98h] [rbp+Fh] BYREF
  int v31; // [rsp+A0h] [rbp+17h]
  int v32; // [rsp+A4h] [rbp+1Bh]
  __int64 v33; // [rsp+F0h] [rbp+67h] BYREF
  DirectUI *v34; // [rsp+F8h] [rbp+6Fh] BYREF
  DirectUI *v35; // [rsp+100h] [rbp+77h] BYREF
  __int64 v36; // [rsp+108h] [rbp+7Fh] BYREF

  v2 = (_QWORD *)((char *)this + 568);
  if ( *v2 )
  {
    v33 = 0LL;
    v3 = Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(v2, &v33);
    if ( v3 >= 0 )
    {
      v3 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 0, &v34);
      if ( v3 >= 0 )
      {
        v4 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 0, &v35);
        v6 = v34;
        v3 = v4;
        if ( v4 >= 0 )
        {
          v7 = v35;
          v3 = (*(__int64 (__fastcall **)(__int64, DirectUI *, DirectUI *))(*(_QWORD *)v33 + 96LL))(v33, v35, v34);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 104LL))(v33, &v36);
            if ( v3 >= 0 )
            {
              v30 = v36;
              v10 = CLauncherSettings::GetInteger<int>(v9, (const WCHAR *)L"Launcher_SessionLogin_Tower_Offset", 0x2EEu);
              v32 = 0;
              v31 = v10;
              v27 = *((_QWORD *)this + 30);
              v12 = CLauncherSettings::GetInteger<int>(v11, (const WCHAR *)L"Launcher_SessionLogin_Text_Offset", 0x64u);
              v13 = (struct DirectUI::Element *)*((_QWORD *)this + 32);
              v29 = 0;
              v28 = v12;
              DUI_SetAnimatingElementVisible(v13, 1);
              v24 = *((_QWORD *)this + 34);
              v26 = 0;
              v25 = -(int)CLauncherSettings::GetInteger<int>(
                            v14,
                            (const WCHAR *)L"Launcher_SessionLogin_UserTileIcon_Offset",
                            0x64u);
              v16 = CLauncherSettings::GetInteger<int>(
                      v15,
                      (const WCHAR *)L"Launcher_SessionLogin_IndividualTower_Offset",
                      0x64u);
              v23 = 0LL;
              LOBYTE(v17) = 1;
              v35 = (DirectUI *)(unsigned int)-v16;
              v34 = (DirectUI *)40;
              ChangeCurrentAnimationScenario(v17, &unk_18068C588);
              v3 = DirectUI::DuiPVLLauncherTrigger::TriggerSession(
                     &v23,
                     v18,
                     v19,
                     (__int64)&v30,
                     (__int64)v6,
                     (__int64)v7,
                     (__int64)&v27,
                     (__int64)&v24,
                     0LL,
                     v36,
                     (__int64)v35,
                     (__int64)v34,
                     (__int64)this + 820);
              ChangeCurrentAnimationScenario(0LL, &unk_18068C588);
              CImmersiveLauncherApps::_UpdateAccentBackground(this, 0LL, 5LL, 2LL);
              XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v23);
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
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v33);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v3;
}
