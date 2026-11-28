/*
 * XREFs of ?_TriggerTap@CTileTapBehavior@@AEAAX_NUtagPOINT@@@Z @ 0x18057E7D4
 * Callers:
 *     ?CancelTap@CTileTapBehavior@@QEAAXXZ @ 0x18057E454 (-CancelTap@CTileTapBehavior@@QEAAXXZ.c)
 *     ?OnDetach@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x18057E480 (-OnDetach@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 *     ?OnInput@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x18057E4E0 (-OnInput@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 *     ?OnPropertyChanged@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@2@Z @ 0x18057E650 (-OnPropertyChanged@CTileTapBehavior@@UEAAJPEAVElement@DirectUI@@PEBUPropertyInfo@3@HPEAVValue@3@.c)
 *     ?SetEnabled@CTileTapBehavior@@QEAAX_N@Z @ 0x18057E6C8 (-SetEnabled@CTileTapBehavior@@QEAAX_N@Z.c)
 * Callees:
 *     ??$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLifetimeTraits@XWinRT@@SAXPEAPEAUIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Z @ 0x18010FCC8 (--$Destroy@UIOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@InterfaceLi.c)
 *     ?TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z @ 0x1801EF644 (-TriggerTap@DuiPVLTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@PEAK@Z.c)
 *     ?TriggerTap@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@IPEAK@Z @ 0x18057E6F8 (-TriggerTap@DuiPVLLauncherTrigger@DirectUI@@QEAAJPEAVElement@2@IUtagPOINT@@IPEAK@Z.c)
 *     ?_GetTapVersion@CTileTapBehavior@@AEAA?AW4TAPVERSION@DirectUI@@XZ @ 0x18057E774 (-_GetTapVersion@CTileTapBehavior@@AEAA-AW4TAPVERSION@DirectUI@@XZ.c)
 */

void __fastcall CTileTapBehavior::_TriggerTap(CTileTapBehavior *this, char a2, struct tagPOINT a3)
{
  struct tagPOINT v3; // r9
  int v5; // r11d
  unsigned int *v6; // r10
  int v7; // edx
  unsigned int TapVersion; // eax
  __int64 v9; // rcx
  int v10; // r11d
  struct tagPOINT v11; // r9
  unsigned int *v12; // r10
  void *v13; // [rsp+40h] [rbp+8h] BYREF
  struct tagPOINT v14; // [rsp+50h] [rbp+18h]

  v14 = a3;
  v3 = a3;
  v5 = -(a2 != 0);
  v6 = 0LL;
  if ( !a2 )
  {
    v14 = 0LL;
    v3 = 0LL;
    *((_DWORD *)this + 11) = 0;
  }
  v7 = *((_DWORD *)this + 8);
  if ( v7 )
  {
    if ( v7 == 1 )
    {
      v13 = 0LL;
      TapVersion = CTileTapBehavior::_GetTapVersion((__int64)this);
      DirectUI::DuiPVLLauncherTrigger::TriggerTap(
        &v13,
        *(struct DirectUI::Element **)(v9 + 16),
        v10 + 5,
        v11,
        TapVersion,
        v12);
      XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v13);
    }
  }
  else
  {
    v13 = 0LL;
    if ( a2 )
      v6 = (unsigned int *)((char *)this + 44);
    DirectUI::DuiPVLTrigger::TriggerTap(&v13, *((struct DirectUI::Element **)this + 2), v5 + 5, v3, v6);
    XWinRT::InterfaceLifetimeTraits::Destroy<Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequest>(&v13);
  }
}
