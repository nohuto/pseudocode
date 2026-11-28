/*
 * XREFs of ?FireContentTransition@@YAJPEAVElement@DirectUI@@0PEAK@Z @ 0x1804699FC
 * Callers:
 *     ?_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z @ 0x1804893F0 (-_HideRunningShares@FlowUIBase@@MEAAXPEAVElement@DirectUI@@0@Z.c)
 *     ?_OnEntryCountChanged@FlowUIBase@@IEAAJXZ @ 0x1804895C0 (-_OnEntryCountChanged@FlowUIBase@@IEAAJXZ.c)
 *     ?_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z @ 0x180489990 (-_ShowRunningShares@FlowUIBase@@MEAAXKAEBU_GUID@@@Z.c)
 *     ?_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z @ 0x1804916C8 (-_TransitionViewTo@SharingUI@@AEAAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1805A3C7C (-_PlayToSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z @ 0x1805A4538 (-_PrintSyncUIToState@DevicesUI@@AEAAX_N@Z.c)
 *     ?_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z @ 0x1805A53F0 (-_UpdateErrorDisplay@DevicesUI@@AEAAX_N@Z.c)
 *     ?_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z @ 0x1805A6B70 (-_HandleInvokeDevicesUI@DeviceHierarchy@@AEAAXW4DEVICESFLOW_FLAGS@@@Z.c)
 *     ?s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805A77E0 (-s_ProxyWndProc@DeviceHierarchy@@CA_JPEAUHWND__@@I_K_J@Z.c)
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

__int64 __fastcall FireContentTransition(struct DirectUI::Element *a1, struct DirectUI::Element *a2, unsigned int *a3)
{
  DirectUI *v6; // rbx
  int v7; // eax
  DirectUI *v8; // rdi
  int v9; // r14d
  const struct tagSIZE *Extent; // rax
  const struct tagSIZE *v11; // r14
  struct DirectUI::Element *Parent; // rax
  void *v13; // rdx
  void *v14; // rdx
  void *v15; // rdx
  struct DirectUI::Value *v17; // [rsp+40h] [rbp-10h] BYREF
  void *v18; // [rsp+48h] [rbp-8h] BYREF
  DirectUI *v19; // [rsp+90h] [rbp+40h] BYREF
  DirectUI *v20; // [rsp+98h] [rbp+48h] BYREF

  if ( a3 )
    *a3 = 0;
  v18 = 0LL;
  v19 = 0LL;
  v6 = 0LL;
  v20 = 0LL;
  v7 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 0, &v19);
  v8 = v19;
  v9 = v7;
  if ( v7 < 0 )
    goto LABEL_11;
  v9 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 0, &v20);
  if ( v9 < 0 )
  {
    v6 = v20;
LABEL_11:
    DirectUI::Element::SetLayoutPos(a2, -1);
    DirectUI::Element::SetLayoutPos(a1, -3);
    goto LABEL_12;
  }
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
    (__int64)v8,
    *(_DWORD *)v8 & 0xFFFFFFF,
    (__int64)a1);
  v6 = v20;
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
    (__int64)v20,
    *(_DWORD *)v20 & 0xFFFFFFF,
    (__int64)a2);
  v17 = 0LL;
  Extent = DirectUI::Element::GetExtent(a1, &v17);
  v11 = Extent;
  if ( Extent )
  {
    DirectUI::Element::SetWidth(a1, Extent->cx);
    DirectUI::Element::SetHeight(a1, v11->cy);
  }
  SafeRelease<DirectUI::Value>(&v17);
  DirectUI::Element::SetLayoutPos(a2, -3);
  DirectUI::Element::RemoveLocalValue(a2, (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::WidthProp);
  DirectUI::Element::RemoveLocalValue(a2, (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::HeightProp);
  v20 = 0LL;
  LODWORD(v20) = DirectUI::RelPixToPixel((DirectUI *)0x28);
  Parent = DirectUI::Element::GetParent(a1);
  v9 = DirectUI::DuiPVLTrigger::TriggerContentTransition(
         &v18,
         (__int64)v8,
         (__int64)v6,
         (__int64)Parent,
         (__int64)v20,
         -1,
         (__int64)&v19);
  if ( v9 < 0 )
    goto LABEL_11;
  if ( a3 )
    *a3 = (unsigned int)v19;
LABEL_12:
  if ( v6 )
  {
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
      (__int64)v6,
      v13);
    DirectUI::HFree(v6, v14);
  }
  if ( v8 )
  {
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
      (__int64)v8,
      v13);
    DirectUI::HFree(v8, v15);
  }
  XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v18);
  return (unsigned int)v9;
}
