/*
 * XREFs of ?_ScheduleEntranceAnimation@CPickerController@@AEAAXXZ @ 0x18041DCC8
 * Callers:
 *     ?_CreateDUITree@CPickerController@@AEAAJXZ @ 0x180419A18 (-_CreateDUITree@CPickerController@@AEAAJXZ.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?GetScaleFactorForPart@CLauncherSettings@@QEAA?AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z @ 0x18005BE48 (-GetScaleFactorForPart@CLauncherSettings@@QEAA-AW4DEVICE_SCALE_FACTOR@@W4ScalablePart@@@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     floorf_0 @ 0x18014A216 (floorf_0.c)
 *     ?Create@?$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DB50 (-Create@-$DynamicArray@PEAVElement@DirectUI@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?Create@?$DynamicArray@UtagPOINT@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z @ 0x18028DBDC (-Create@-$DynamicArray@UtagPOINT@@$0A@@DirectUI@@SAJI_NPEAPEAV12@@Z.c)
 *     ?Insert@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAVElement@2@@Z @ 0x18028F0A0 (-Insert@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI@.c)
 *     ?TriggerEntrance@DuiPVLTrigger@DirectUI@@QEAAJPEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PEAV?$DynamicArray@UtagPOINT@@$0A@@2@PEAK@Z @ 0x180291E14 (-TriggerEntrance@DuiPVLTrigger@DirectUI@@QEAAJPEAV-$DynamicArray@PEAVElement@DirectUI@@$0A@@2@PE.c)
 *     ?Release@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x1802E2668 (-Release@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUElement.c)
 *     ?InsertPtr@?$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V?$DoubleAllocationPolicy@PEAUElementIndexPair@DirectUI@@@2@$00$0A@@DirectUI@@QEAAJIPEAPEAPEAUElementIndexPair@2@@Z @ 0x1802FE098 (-InsertPtr@-$DynamicArrayBase@PEAUElementIndexPair@DirectUI@@V-$DoubleAllocationPolicy@PEAUEleme.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CPickerController::_ScheduleEntranceAnimation(CPickerController *this)
{
  DirectUI *v2; // rdi
  void *v3; // rdx
  __int64 v4; // rcx
  unsigned int v5; // r15d
  int ScaleFactorForPart; // eax
  void *v7; // rdx
  int inserted; // eax
  unsigned int v9; // r14d
  DirectUI *v10; // rsi
  __int64 v11; // rbx
  void *v12; // rdx
  void *v13; // rdx
  DirectUI *v14; // [rsp+70h] [rbp+40h] BYREF
  __int64 v15; // [rsp+78h] [rbp+48h] BYREF
  __int64 v16; // [rsp+80h] [rbp+50h] BYREF
  DirectUI *v17; // [rsp+88h] [rbp+58h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 92) + 104LL))(*((_QWORD *)this + 92), &v15) >= 0
    && (*(int (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 92) + 112LL))(*((_QWORD *)this + 92), &v16) >= 0
    && (int)DirectUI::DynamicArray<DirectUI::Element *,0>::Create(0, 1, &v14) >= 0 )
  {
    v2 = v14;
    if ( (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                (__int64)v14,
                *(_DWORD *)v14 & 0xFFFFFFF,
                v15) >= 0
      && (int)DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Insert(
                (__int64)v2,
                *(_DWORD *)v2 & 0xFFFFFFF,
                v16) >= 0
      && (int)DirectUI::DynamicArray<tagPOINT,0>::Create(0, (__int64)v3, &v17) >= 0 )
    {
      v5 = *(_DWORD *)v2 & 0xFFFFFFF;
      ScaleFactorForPart = CLauncherSettings::GetScaleFactorForPart(v4, 0);
      LODWORD(v14) = (int)floorf_0((float)((float)((float)ScaleFactorForPart / 100.0) * 20.0) + 0.5);
      HIDWORD(v14) = 0;
      inserted = 0;
      v9 = 0;
      v10 = v17;
      v11 = (unsigned int)v14;
      do
      {
        if ( v9 >= v5 )
          break;
        inserted = DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::InsertPtr(
                     v10,
                     *(_DWORD *)v10 & 0xFFFFFFF,
                     &v14);
        if ( inserted >= 0 )
          *(_QWORD *)v14 = v11;
        ++v9;
      }
      while ( inserted >= 0 );
      if ( inserted >= 0 )
      {
        v14 = 0LL;
        DirectUI::DuiPVLTrigger::TriggerEntrance((void **)&v14, (__int64)v2, (__int64)v10, 0LL);
        XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v14);
      }
      DirectUI::DynamicArrayBase<DirectUI::ElementIndexPair *,DirectUI::DoubleAllocationPolicy<DirectUI::ElementIndexPair *>,1,0>::Release(
        (__int64)v10,
        v7);
      DirectUI::HFree(v10, v12);
    }
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
      (__int64)v2,
      v3);
    DirectUI::HFree(v2, v13);
  }
}
