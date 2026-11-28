/*
 * XREFs of ?UpdateList@CProjectDeviceList@@QEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@_N@Z @ 0x1805A84C4
 * Callers:
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1805A2CD8 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DB50 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?Release@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802E2668 (-Release@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUElement.c)
 *     ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z @ 0x1802FE870 (-TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@.c)
 *     ??$_ForEachTile@V_lambda_d170b654a87b0748111de057b03b58e5_@@@CCollapsibleDeviceList@@IEAAX$$QEBV_lambda_d170b654a87b0748111de057b03b58e5_@@@Z @ 0x1805A7958 (--$_ForEachTile@V_lambda_d170b654a87b0748111de057b03b58e5_@@@CCollapsibleDeviceList@@IEAAX$$QEBV.c)
 *     ?TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAVElement@2@PEAV?$DynamicArray@I$0A@@2@HPEAK@Z @ 0x1805A843C (-TriggerSearchFilterAdd@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement_ea_1805A843C.c)
 *     ?_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@PEAPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@PEAPEAV?$DynamicArray@I$0A@@4@@Z @ 0x1805A87C8 (-_GetTilesForAddition@CProjectDeviceList@@AEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UDeviceDisplayItem.c)
 */

__int64 __fastcall CProjectDeviceList::UpdateList(__int64 *a1, __int64 a2, char a3)
{
  unsigned int v5; // edi
  void *v6; // rdx
  int TilesForAddition; // ebx
  DirectUI *v8; // rbx
  void *v9; // rdx
  DirectUI *v10; // rsi
  void *v11; // rdx
  void *v12; // rdx
  DirectUI *v13; // rsi
  DirectUI *v14; // r14
  __int64 v15; // r8
  int v16; // ecx
  char *v17; // rax
  void *v18; // rdx
  void *v19; // rdx
  void *v20; // rdx
  DirectUI *v22; // [rsp+30h] [rbp-30h] BYREF
  DirectUI *v23; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v24[4]; // [rsp+40h] [rbp-20h] BYREF
  int v25; // [rsp+A0h] [rbp+40h] BYREF
  DirectUI *v26; // [rsp+A8h] [rbp+48h] BYREF

  LOBYTE(v25) = a3;
  v5 = 0;
  v26 = 0LL;
  v25 = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 1, &v26);
  TilesForAddition = v25;
  if ( v25 < 0
    || (v24[0] = a2,
        v24[1] = &v26,
        v24[2] = &v25,
        CCollapsibleDeviceList::_ForEachTile<_lambda_d170b654a87b0748111de057b03b58e5_>(a1, (__int64)v24),
        TilesForAddition = v25,
        v25 >= 0) )
  {
    v10 = v26;
  }
  else
  {
    v8 = v26;
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
      (__int64)v26,
      v6);
    DirectUI::HFree(v8, v9);
    TilesForAddition = v25;
    v10 = 0LL;
    v26 = 0LL;
  }
  if ( TilesForAddition >= 0 )
  {
    if ( (*(_DWORD *)v10 & 0xFFFFFFF) != 0 )
    {
      v22 = 0LL;
      DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete((void **)&v22, (__int64)v10);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v22);
      v10 = v26;
    }
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
      (__int64)v10,
      v6);
    DirectUI::HFree(v10, v11);
    TilesForAddition = CProjectDeviceList::_GetTilesForAddition(a1, a2, &v22, &v23);
    if ( TilesForAddition >= 0 )
    {
      v13 = v22;
      v14 = v23;
      if ( (*(_DWORD *)v22 & 0xFFFFFFF) != 0 )
      {
        v15 = *a1;
        v22 = 0LL;
        TilesForAddition = DirectUI::DuiPVLTrigger::TriggerSearchFilterAdd(
                             (void **)&v22,
                             (__int64)v13,
                             v15,
                             (__int64)v23);
        if ( TilesForAddition < 0 )
        {
          v16 = *(_DWORD *)v13;
          if ( (*(_DWORD *)v13 & 0xFFFFFFF) != 0 )
          {
            do
            {
              if ( (v16 & 0x10000000) != 0 )
                v17 = (char *)*((_QWORD *)v13 + 1);
              else
                v17 = (char *)v13 + 8;
              DirectUI::Element::Destroy(*(DirectUI::Element **)&v17[8 * v5], 0);
              v16 = *(_DWORD *)v13;
              ++v5;
            }
            while ( v5 < (*(_DWORD *)v13 & 0xFFFFFFFu) );
          }
        }
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v22);
      }
      DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
        (__int64)v13,
        v12);
      DirectUI::HFree(v13, v18);
      DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::Release(
        (__int64)v14,
        v19);
      DirectUI::HFree(v14, v20);
    }
  }
  return (unsigned int)TilesForAddition;
}
