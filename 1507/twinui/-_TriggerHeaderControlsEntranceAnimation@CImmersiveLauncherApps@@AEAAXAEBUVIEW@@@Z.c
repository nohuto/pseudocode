/*
 * XREFs of ?_TriggerHeaderControlsEntranceAnimation@CImmersiveLauncherApps@@AEAAXAEBUVIEW@@@Z @ 0x18029576C
 * Callers:
 *     ?_TriggerPendingHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXXZ @ 0x180295FE4 (-_TriggerPendingHeaderControlsAnimation@CImmersiveLauncherApps@@AEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ??$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z @ 0x180120544 (--$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DB50 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?Create@?$DynamicArray@UtagPOINT@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DBDC (-Create@-$DynamicArray@UtagPOINT@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?TriggerEntrance@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAV?$DynamicArray@UtagPOINT@@$0A@@2@PEAK@Z @ 0x180291E14 (-TriggerEntrance@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PE.c)
 *     ?Release@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802E2668 (-Release@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUElement.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAUElementIndexPair@2@@Z @ 0x1802FE098 (-InsertPtr@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUEleme.c)
 */

void __fastcall CImmersiveLauncherApps::_TriggerHeaderControlsEntranceAnimation(
        CImmersiveLauncherApps *this,
        const struct VIEW *a2)
{
  int v4; // eax
  void *v5; // rdx
  DirectUI *v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  DirectUI *v9; // r14
  int ScaleFactorForPart; // ebx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rax
  char *v14; // r8
  int inserted; // eax
  DirectUI *v16; // rbx
  unsigned int v17; // esi
  __int64 *v18; // r12
  _DWORD *v19; // r15
  DirectUI::Element ***v20; // rbx
  DirectUI::Element **v21; // rcx
  DirectUI::Element *Root; // rax
  struct HGADGET__ *DisplayNode; // rax
  int v24; // ecx
  __int64 v25; // rsi
  DirectUI::Element **v26; // rcx
  struct HGADGET__ *v27; // rax
  void *v28; // rdx
  void *v29; // rdx
  DirectUI **v30; // [rsp+20h] [rbp-10h] BYREF
  DirectUI *v31; // [rsp+80h] [rbp+50h] BYREF
  void *v32; // [rsp+88h] [rbp+58h] BYREF

  v4 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(7u, 1, &v31);
  v6 = v31;
  if ( v4 >= 0 )
  {
    v7 = DirectUI::DynamicArray<tagPOINT,0>::Create(7u, (__int64)v5, &v31);
    v9 = v31;
    if ( v7 >= 0 )
    {
      ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v8, 0);
      v12 = CLauncherSettings::GetInteger<int>(
              v11,
              (const WCHAR *)L"LauncherTopControls_EntranceAnimationOffset_Cx",
              0x28u);
      v31 = (DirectUI *)(unsigned int)MulDiv(v12, ScaleFactorForPart, 100);
      v13 = *(_QWORD *)a2 - *(_QWORD *)&VIEW_GUID_START.Data1;
      if ( *(_QWORD *)a2 == *(_QWORD *)&VIEW_GUID_START.Data1 )
        v13 = *((_QWORD *)a2 + 1) - *(_QWORD *)VIEW_GUID_START.Data4;
      v14 = (char *)this + 248;
      if ( v13 )
        v14 = (char *)this + 296;
      DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
        (__int64)v6,
        *(_DWORD *)v6 & 0xFFFFFFF,
        *((_QWORD *)v14 + 1));
      inserted = DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::InsertPtr(
                   v9,
                   *(_DWORD *)v9 & 0xFFFFFFF,
                   &v30);
      v16 = v31;
      if ( inserted >= 0 )
        *v30 = v31;
      v17 = 0;
      v18 = (__int64 *)((char *)this + 416);
      v19 = (_DWORD *)((char *)a2 + 56);
      do
      {
        if ( v17 != 3 && *v19 == 1 )
        {
          DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
            (__int64)v6,
            *(_DWORD *)v6 & 0xFFFFFFF,
            *v18);
          if ( (int)DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::InsertPtr(
                      v9,
                      *(_DWORD *)v9 & 0xFFFFFFF,
                      &v31) >= 0 )
            *(_QWORD *)v31 = v16;
        }
        ++v17;
        ++v19;
        v18 += 2;
      }
      while ( v17 < 7 );
      v20 = (DirectUI::Element ***)((char *)v6 + 8);
      if ( (*(_DWORD *)v6 & 0x10000000) != 0 )
        v21 = *v20;
      else
        v21 = (DirectUI::Element **)((char *)v6 + 8);
      Root = DirectUI::Element::GetRoot(*v21);
      DisplayNode = DirectUI::Element::GetDisplayNode(Root);
      ClearPushedOpacitiesFromGadgetTree(DisplayNode);
      v24 = *(_DWORD *)v6;
      v25 = 0LL;
      if ( (*(_DWORD *)v6 & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( (v24 & 0x10000000) != 0 )
            v26 = *v20;
          else
            v26 = (DirectUI::Element **)((char *)v6 + 8);
          v27 = DirectUI::Element::GetDisplayNode(v26[v25]);
          SetGadgetFlags(v27, 0x4000LL, 0x4000LL);
          v24 = *(_DWORD *)v6;
          v25 = (unsigned int)(v25 + 1);
        }
        while ( (unsigned int)v25 < (*(_DWORD *)v6 & 0xFFFFFFFu) );
      }
      v32 = 0LL;
      DirectUI::DuiPVLTrigger::TriggerEntrance(&v32, (__int64)v6, (__int64)v9, (__int64)this + 816);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v32);
    }
    DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::Release(v9);
    DirectUI::HFree(v9, v28);
  }
  DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
    (__int64)v6,
    v5);
  DirectUI::HFree(v6, v29);
}
