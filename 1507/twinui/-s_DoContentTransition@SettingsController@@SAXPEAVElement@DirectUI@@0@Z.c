/*
 * XREFs of ?s_DoContentTransition@SettingsController@@SAXPEAVElement@DirectUI@@0@Z @ 0x1804607D4
 * Callers:
 *     ?_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x18046064C (-_TransitionApplicationPaneContent@SettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_C.c)
 *     ?_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRANSITION_CONTENT_TYPE@@@Z @ 0x180464090 (-_TransitionApplicationPaneContent@AccountsSettingsController@@AEAAXPEAVElement@DirectUI@@W4TRAN.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?RelPixToPixel@DirectUI@@YAHH@Z @ 0x1801EEC64 (-RelPixToPixel@DirectUI@@YAHH@Z.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DB50 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@0PEAVElement@2@UtagPOINT@@HPEAK@Z @ 0x180441E1C (-TriggerContentTransition@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@.c)
 *     ??$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z @ 0x18045EC98 (--$SafeRelease@VValue@DirectUI@@@@YAXPEAPEAVValue@DirectUI@@@Z.c)
 */

void __fastcall SettingsController::s_DoContentTransition(struct DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  DirectUI *v4; // rdi
  int v5; // eax
  DirectUI *v6; // rsi
  const struct tagSIZE *Extent; // rax
  const struct tagSIZE *v8; // rbx
  unsigned int v9; // eax
  __int64 v10; // rcx
  struct DirectUI::Element *Parent; // rax
  int v12; // ebx
  void *v13; // rdx
  void *v14; // rdx
  void *v15; // rdx
  __int64 v16; // [rsp+40h] [rbp-10h]
  void *v17; // [rsp+48h] [rbp-8h] BYREF
  DirectUI *v18; // [rsp+90h] [rbp+40h] BYREF
  DirectUI *v19; // [rsp+98h] [rbp+48h] BYREF

  v17 = 0LL;
  v19 = 0LL;
  v4 = 0LL;
  v18 = 0LL;
  v5 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 0, &v19);
  v6 = v19;
  if ( v5 < 0 )
    goto LABEL_10;
  if ( (int)DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 0, &v18) < 0
    || (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
              (__int64)v6,
              *(_DWORD *)v6 & 0xFFFFFFF,
              (__int64)a1) < 0 )
  {
    v4 = v18;
LABEL_10:
    DirectUI::Element::SetLayoutPos(a2, 4);
    DirectUI::Element::SetLayoutPos(a1, -3);
    goto LABEL_11;
  }
  v4 = v18;
  if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
              (__int64)v18,
              *(_DWORD *)v18 & 0xFFFFFFF,
              (__int64)a2) < 0 )
    goto LABEL_10;
  v19 = 0LL;
  Extent = DirectUI::Element::GetExtent(a1, &v19);
  v8 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth(a1, Extent->cx);
    DirectUI::Element::SetHeight(a1, v8->cy);
  }
  SafeRelease<DirectUI::Value>(&v19);
  v9 = DirectUI::RelPixToPixel((DirectUI *)0x28);
  LOBYTE(v10) = 1;
  v16 = v9;
  ChangeCurrentAnimationScenario(v10, &unk_1806166E0);
  Parent = DirectUI::Element::GetParent(a1);
  v12 = DirectUI::DuiPVLTrigger::TriggerContentTransition(
          &v17,
          (__int64)v6,
          (__int64)v4,
          (__int64)Parent,
          v16,
          4,
          (__int64)&v18);
  ChangeCurrentAnimationScenario(0LL, &unk_1806166E0);
  if ( v12 < 0 )
    goto LABEL_10;
LABEL_11:
  if ( v4 )
  {
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
      (__int64)v4,
      v13);
    DirectUI::HFree(v4, v14);
  }
  if ( v6 )
  {
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
      (__int64)v6,
      v13);
    DirectUI::HFree(v6, v15);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v17);
}
