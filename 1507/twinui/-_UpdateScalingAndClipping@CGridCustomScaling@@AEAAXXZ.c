/*
 * XREFs of ?_UpdateScalingAndClipping@CGridCustomScaling@@AEAAXXZ @ 0x1802DF26C
 * Callers:
 *     ?SetEditMode@CGridCustomScaling@@QEAAX_N@Z @ 0x1802DEE2C (-SetEditMode@CGridCustomScaling@@QEAAX_N@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?GetScalingState@CGridCustomScaling@@QEBA?AW4GRID_SCALING_STATE@@XZ @ 0x18011FD24 (-GetScalingState@CGridCustomScaling@@QEBA-AW4GRID_SCALING_STATE@@XZ.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?Initialize@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJI_N@Z @ 0x180131D24 (-Initialize@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?DestroyDeep@?$DynamicArrayBase@PEAUClipRectWithElement@DirectUI@@V?$DoubleAllocationPolicy@PEAUClipRectWithElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802DE8CC (-DestroyDeep@-$DynamicArrayBase@PEAUClipRectWithElement@DirectUI@@V-$DoubleAllocationPolicy@PEAU.c)
 *     ?TriggerEnterEditModeScaling@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@2@PEAK@Z @ 0x1802DEF90 (-TriggerEnterEditModeScaling@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement.c)
 *     ?TriggerExitEditModeScaling@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@2@PEAK@Z @ 0x1802DF02C (-TriggerExitEditModeScaling@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@.c)
 */

void __fastcall CGridCustomScaling::_UpdateScalingAndClipping(CGridCustomScaling *this)
{
  __int64 v1; // rdi
  void *v3; // rdx
  void *v4; // rdx
  DirectUI *v5; // rcx
  __int64 v6; // rbx
  char *v7; // rcx
  DirectUI *v8; // rbx
  void *v9; // rdx
  _DWORD v10[8]; // [rsp+20h] [rbp-20h] BYREF
  DirectUI *v11; // [rsp+60h] [rbp+20h] BYREF
  DirectUI *v12; // [rsp+68h] [rbp+28h] BYREF
  void *v13; // [rsp+70h] [rbp+30h] BYREF

  v1 = *((_QWORD *)this + 8);
  v11 = 0LL;
  v12 = 0LL;
  if ( (*(int (__fastcall **)(__int64, DirectUI **, DirectUI **))(*(_QWORD *)v1 + 48LL))(v1, &v11, &v12) >= 0 )
  {
    if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Initialize(
                (__int64)v10,
                *(_DWORD *)v11 & 0xFFFFFFF,
                1) >= 0 )
    {
      v5 = v11;
      v6 = 0LL;
      v4 = (void *)*(unsigned int *)v11;
      if ( ((unsigned int)v4 & 0xFFFFFFF) != 0 )
      {
        do
        {
          if ( ((unsigned int)v4 & 0x10000000) != 0 )
            v7 = (char *)*((_QWORD *)v5 + 1);
          else
            v7 = (char *)v5 + 8;
          DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
            (__int64)v10,
            v10[0] & 0xFFFFFFF,
            *(_QWORD *)&v7[8 * v6]);
          v5 = v11;
          v6 = (unsigned int)(v6 + 1);
          v4 = (void *)*(unsigned int *)v11;
        }
        while ( (unsigned int)v6 < (*(_DWORD *)v11 & 0xFFFFFFFu) );
      }
    }
    if ( (v10[0] & 0xFFFFFFF) != 0 )
    {
      LOBYTE(v4) = 1;
      (*(void (__fastcall **)(_QWORD, void *))(**((_QWORD **)this + 8) + 32LL))(*((_QWORD *)this + 8), v4);
      v13 = 0LL;
      if ( (unsigned int)CGridCustomScaling::GetScalingState((__int64)this) )
        DirectUI::DuiPVLLauncherTrigger::TriggerEnterEditModeScaling(
          &v13,
          (__int64)v10,
          (__int64)v12,
          (__int64)this + 12);
      else
        DirectUI::DuiPVLLauncherTrigger::TriggerExitEditModeScaling(
          &v13,
          (__int64)v10,
          (__int64)v12,
          (__int64)this + 16);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v13);
    }
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
      (__int64)v10,
      v4);
  }
  v8 = v11;
  if ( v11 )
  {
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
      (__int64)v11,
      v3);
    DirectUI::HFree(v8, v9);
  }
  if ( v12 )
    DirectUI::DynamicArrayBase<DirectUI::ClipRectWithElement *,DirectUI::DoubleAllocationPolicy<DirectUI::ClipRectWithElement *>,1,0>::DestroyDeep(
      v12,
      v3);
}
