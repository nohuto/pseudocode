/*
 * XREFs of ?_TriggerLaunchDismissAnimationForStart@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295D40
 * Callers:
 *     ?_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z @ 0x180295984 (-_TriggerLaunchDismissAnimation@CImmersiveLauncherApps@@AEAAJ_N@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z @ 0x180120544 (--$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DB50 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?TriggerLauncher@DuiPVLLauncherTrigger@DirectUI@@QEAAJIIPEAUElementOffsetPair@2@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@1PEAVElement@2@2222UtagPOINT@@PEAK@Z @ 0x180291EFC (-TriggerLauncher@DuiPVLLauncherTrigger@DirectUI@@QEAAJIIPEAUElementOffsetPair@2@PEAV-$DynamicArr.c)
 *     ?DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z @ 0x18054731C (-DUI_SetAnimatingElementVisible@@YAXPEAVElement@DirectUI@@_N@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_TriggerLaunchDismissAnimationForStart(
        struct DirectUI::Element **this,
        char a2)
{
  int v4; // edi
  int v5; // eax
  void *v6; // rdx
  DirectUI *v7; // r14
  DirectUI *v8; // r13
  void *v9; // rdx
  __int64 v10; // rcx
  const wchar_t *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  struct DirectUI::Element *v15; // rdi
  DirectUI *v16; // rax
  __int64 v17; // rsi
  struct HGADGET__ *DisplayNode; // rax
  void *v19; // rbx
  __int64 v20; // rcx
  void *v21; // rdx
  __int64 v22; // rdx
  void *v23; // rdx
  void *v24; // rdx
  int v26; // [rsp+48h] [rbp-31h]
  int v27; // [rsp+50h] [rbp-29h]
  __int64 v28; // [rsp+70h] [rbp-9h]
  void *v29; // [rsp+78h] [rbp-1h] BYREF
  __int64 v30; // [rsp+80h] [rbp+7h] BYREF
  DirectUI::Element *v31[9]; // [rsp+88h] [rbp+Fh] BYREF
  DirectUI *v32; // [rsp+E0h] [rbp+67h] BYREF
  __int64 v33; // [rsp+F0h] [rbp+77h] BYREF
  DirectUI *v34; // [rsp+F8h] [rbp+7Fh] BYREF

  DUI_SetAnimatingElementVisible(this[32], 1);
  v33 = 0LL;
  if ( this[71] )
    v4 = Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>(this + 71, &v33);
  else
    v4 = -2147467259;
  if ( v4 >= 0 )
  {
    v4 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 0, &v32);
    if ( v4 >= 0 )
    {
      v5 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 0, &v34);
      v7 = v32;
      v4 = v5;
      if ( v5 >= 0 )
      {
        v8 = v34;
        v4 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, DirectUI *))(*(_QWORD *)v33 + 96LL))(
               v33,
               (unsigned __int64)v34 & -(__int64)(a2 != 0),
               v32);
        if ( v4 >= 0 )
        {
          v11 = L"Launcher_AnimationOffset_Launcher_Cx";
          if ( !a2 )
            v11 = L"Launcher_AnimationOffset_Launcher_Dismiss";
          LODWORD(v34) = CLauncherSettings::GetInteger<int>(v10, (const WCHAR *)v11, a2 != 0 ? 225 : 50);
          HIDWORD(v34) = CLauncherSettings::GetInteger<int>(
                           v12,
                           (const WCHAR *)((unsigned __int64)L"Launcher_AnimationOffset_Launcher_Cy" & -(__int64)(a2 != 0)),
                           0);
          v14 = CLauncherSettings::GetInteger<int>(
                  v13,
                  (const WCHAR *)L"Launcher_AnimationOffset_IndividualTower_Offset",
                  0x32u);
          v15 = this[71];
          v28 = (unsigned int)-v14;
          v31[1] = v34;
          (*(void (__fastcall **)(struct DirectUI::Element *, DirectUI::Element **))(*(_QWORD *)v15 + 72LL))(v15, v31);
          v16 = this[30];
          v29 = 0LL;
          v17 = (__int64)this[34];
          v34 = v16;
          v4 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 104LL))(v33, &v30);
          if ( v4 >= 0 )
          {
            DisplayNode = DirectUI::Element::GetDisplayNode(v31[0]);
            SetGadgetStyle(DisplayNode, 0x80000LL, 0x80000LL);
            v19 = &unk_18068C5C8;
            LOBYTE(v20) = 1;
            v21 = &unk_18068C5C8;
            if ( !a2 )
              v21 = &unk_18068C5B8;
            ChangeCurrentAnimationScenario(v20, v21);
            v4 = DirectUI::DuiPVLLauncherTrigger::TriggerLauncher(
                   &v29,
                   v22,
                   7 - (a2 != 0),
                   (__int64)v31,
                   (__int64)v7,
                   (__int64)v8,
                   (__int64)v34,
                   v17,
                   v30,
                   v26,
                   v27,
                   v28,
                   (__int64)&v32);
            if ( !a2 )
              v19 = &unk_18068C5B8;
            ChangeCurrentAnimationScenario(0LL, v19);
            if ( v4 >= 0 && a2 )
              *((_DWORD *)this + 205) = (_DWORD)v32;
          }
          XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v29);
        }
        DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
          (__int64)v8,
          v9);
        DirectUI::HFree(v8, v23);
      }
      DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
        (__int64)v7,
        v6);
      DirectUI::HFree(v7, v24);
    }
  }
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v33);
  return (unsigned int)v4;
}
