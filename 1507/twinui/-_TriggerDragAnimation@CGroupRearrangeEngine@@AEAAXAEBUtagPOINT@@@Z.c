/*
 * XREFs of ?_TriggerDragAnimation@CGroupRearrangeEngine@@AEAAXAEBUtagPOINT@@@Z @ 0x1802F5FB4
 * Callers:
 *     ?_HandleStart@CGroupRearrangeEngine@@AEAAJPEAVCGridGroup@@AEBUtagPOINT@@@Z @ 0x1802F5BC0 (-_HandleStart@CGroupRearrangeEngine@@AEAAJPEAVCGridGroup@@AEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x18000FB64 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?Release@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAXXZ @ 0x180131CFC (-Release@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@DirectUI.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?GetIndexOf@?$DynamicArrayBase@PEAVElement@DirectUI@@V?$DoubleAllocationPolicy@PEAVElement@DirectUI@@@2@$00$0A@@DirectUI@@QEAAHPEAVElement@2@@Z @ 0x1802CE5C4 (-GetIndexOf@-$DynamicArrayBase@PEAVElement@DirectUI@@V-$DoubleAllocationPolicy@PEAVElement@Direc.c)
 *     ?TriggerDrag@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@PEAV?$DynamicArray@PEAVElement@DirectUI@@$0A@@2@00PEAV?$DynamicArray@PEAUClipRectWithElement@DirectUI@@$0A@@2@IUtagPOINT@@PEAK@Z @ 0x1802F500C (-TriggerDrag@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@PEAV-$DynamicArray@PEAVElement@D.c)
 */

void __fastcall CGroupRearrangeEngine::_TriggerDragAnimation(CGroupRearrangeEngine *this, const struct tagPOINT *a2)
{
  DirectUI *v4; // rbx
  int IndexOf; // eax
  char *v6; // r9
  __int64 v7; // rdx
  DirectUI *v8; // rbx
  void *v9; // rdx
  void *v10; // rdx
  int v11; // [rsp+28h] [rbp-40h]
  int v12; // [rsp+30h] [rbp-38h]
  __int64 v13; // [rsp+38h] [rbp-30h]
  DirectUI *v14; // [rsp+70h] [rbp+8h] BYREF
  void *v15; // [rsp+80h] [rbp+18h] BYREF

  if ( (*(int (__fastcall **)(_QWORD, DirectUI **))(**((_QWORD **)this + 3) + 24LL))(*((_QWORD *)this + 3), &v14) >= 0 )
  {
    v4 = v14;
    IndexOf = DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::GetIndexOf(
                (int *)v14,
                *((_QWORD *)this + 7));
    if ( (*(_DWORD *)v4 & 0xFFFFFFF) - IndexOf != 1 )
    {
      if ( (*(_DWORD *)v4 & 0x10000000) != 0 )
        v6 = (char *)*((_QWORD *)v4 + 1);
      else
        v6 = (char *)v4 + 8;
      memmove(&v6[8 * IndexOf], &v6[8 * (IndexOf + 1)], 8LL * ((*(_DWORD *)v4 & 0xFFFFFFFu) - IndexOf - 1));
    }
    *(_DWORD *)v4 ^= (*(_DWORD *)v4 ^ (*(_DWORD *)v4 - 1)) & 0xFFFFFFF;
    v7 = *((_QWORD *)this + 7);
    v13 = (__int64)*a2;
    v15 = 0LL;
    DirectUI::DuiPVLLauncherTrigger::TriggerDrag(&v15, v7, (__int64)v14, v7, 0LL, v11, v12, v13, 0LL);
    v8 = v14;
    DirectUI::DynamicArrayBase<DirectUI::Element *,DirectUI::DoubleAllocationPolicy<DirectUI::Element *>,1,0>::Release(
      (__int64)v14,
      v9);
    DirectUI::HFree(v8, v10);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v15);
  }
}
