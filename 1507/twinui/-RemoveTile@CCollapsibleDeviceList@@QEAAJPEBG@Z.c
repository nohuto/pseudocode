/*
 * XREFs of ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1805A8068
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805A5810 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DB50 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@_NPEAK@Z @ 0x1802FE870 (-TriggerSearchFilterDelete@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@.c)
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1805A7C24 (-FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 */

__int64 __fastcall CCollapsibleDeviceList::RemoveTile(CCollapsibleDeviceList *this, const unsigned __int16 *a2)
{
  int Tile; // ebx
  DirectUI::Element *Parent; // r14
  struct DirectUI::Element *v5; // rbp
  __int64 v6; // rsi
  __int64 ClassInfoPtr; // rbx
  char v8; // al
  __int64 v9; // rax
  DirectUI *v10; // rdi
  void *v11; // rdx
  void *v12; // rdx
  struct DirectUI::Element *v14; // [rsp+60h] [rbp+18h] BYREF
  DirectUI *v15; // [rsp+68h] [rbp+20h] BYREF

  Tile = CCollapsibleDeviceList::FindTile(this, a2, &v14);
  if ( Tile >= 0 )
  {
    Tile = DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 1, &v15);
    if ( Tile >= 0 )
    {
      if ( DirectUI::Element::GetKeyWithin(v14) || DirectUI::Element::GetSelected(v14) )
      {
        Parent = *(DirectUI::Element **)this;
        v5 = v14;
        if ( Parent )
        {
          while ( 1 )
          {
            v6 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)Parent + 280LL))(Parent);
            ClassInfoPtr = DirectUI::Selector::GetClassInfoPtr();
            v8 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 80LL))(v6, ClassInfoPtr);
            v9 = (*(__int64 (__fastcall **)(DirectUI::Element *, struct DirectUI::Element *, _QWORD, _QWORD, int))(*(_QWORD *)Parent + 152LL))(
                   Parent,
                   v5,
                   v8 != 0 ? 14 : 11,
                   0LL,
                   1);
            if ( v9 )
              break;
            v5 = Parent;
            Parent = DirectUI::Element::GetParent(Parent);
            if ( !Parent )
              goto LABEL_10;
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 168LL))(v9);
        }
      }
LABEL_10:
      v10 = v15;
      Tile = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
               (__int64)v15,
               *(_DWORD *)v15 & 0xFFFFFFF,
               (__int64)v14);
      if ( Tile >= 0 )
      {
        v15 = 0LL;
        DirectUI::DuiPVLTrigger::TriggerSearchFilterDelete((void **)&v15, (__int64)v10);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v15);
      }
      DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
        (__int64)v10,
        v11);
      DirectUI::HFree(v10, v12);
    }
  }
  return (unsigned int)Tile;
}
