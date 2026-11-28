/*
 * XREFs of ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805A5810
 * Callers:
 *     <none>
 * Callees:
 *     ?Stop@SimpleTimer@DirectUI@@QEAA_NXZ @ 0x18011E8C4 (-Stop@SimpleTimer@DirectUI@@QEAA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180473BBC (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z @ 0x1805A1BA4 (-Kill@TimerInfo@@QEAAXPEAUHWND__@@@Z.c)
 *     ?SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z @ 0x1805A21C8 (-SetVisibleWithFade@@YAXPEAVElement@DirectUI@@_N@Z.c)
 *     ?_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z @ 0x1805A286C (-_CompleteProjectDeviceRePair@DevicesUI@@AEAAXJ@Z.c)
 *     ?_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ @ 0x1805A2CD8 (-_HandleProjectAvailableDevicesUpdated@DevicesUI@@AEAAXXZ.c)
 *     ?_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ @ 0x1805A2DB0 (-_HandleProjectConnectionChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ @ 0x1805A2F20 (-_HandleProjectConnectionStateChanged@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPlayToList@DevicesUI@@AEAAXXZ @ 0x1805A31D8 (-_InitPlayToList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x1805A3328 (-_InitPrinterList@DevicesUI@@AEAAXXZ.c)
 *     ?_InitProjectList@DevicesUI@@AEAAXXZ @ 0x1805A344C (-_InitProjectList@DevicesUI@@AEAAXXZ.c)
 *     ?_LaunchMoSet@DevicesUI@@AEAAXXZ @ 0x1805A361C (-_LaunchMoSet@DevicesUI@@AEAAXXZ.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1805A4FFC (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z @ 0x1805A5568 (-_UpdatePlayState@DevicesUI@@AEAAXPEAVCPlayToCharmSessionState@@@Z.c)
 *     ?_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z @ 0x1805A56D4 (-_WriteCharmActionSqm@DevicesUI@@AEAAXW4DEVICES_CHARM_ACTION@@@Z.c)
 *     ?AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z @ 0x1805A7B78 (-AddTile@CCollapsibleDeviceList@@QEAAJIPEBG00_N@Z.c)
 *     ?FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z @ 0x1805A7C24 (-FindTile@CCollapsibleDeviceList@@QEAAJPEBGPEAPEAVElement@DirectUI@@@Z.c)
 *     ?RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z @ 0x1805A8068 (-RemoveTile@CCollapsibleDeviceList@@QEAAJPEBG@Z.c)
 */

LRESULT __fastcall DevicesUI::s_ProxyWndProc(HWND a1, UINT Msg, WPARAM a3, unsigned __int16 *a4)
{
  __int64 v8; // rsi
  __int64 v9; // rcx
  LONG_PTR WindowLongPtrW; // rbx
  __int64 v11; // r8
  __int64 v13; // r8
  __int64 v14; // r9
  DirectUI::SimpleTimer *v15; // rcx
  struct DirectUI::Element *v16; // [rsp+30h] [rbp-28h] BYREF

  v8 = 0LL;
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  if ( !WindowLongPtrW )
    return DefWindowProcW(a1, Msg, a3, (LPARAM)a4);
  if ( Msg > 0x43F )
  {
    switch ( Msg )
    {
      case 0x440u:
        if ( *(_QWORD *)(WindowLongPtrW + 760) )
          DevicesUI::_HandleProjectConnectionStateChanged((DevicesUI *)WindowLongPtrW);
        return v8;
      case 0x441u:
        DevicesUI::_CompleteProjectDeviceRePair((DevicesUI *)WindowLongPtrW, a3);
        return v8;
      case 0x464u:
        if ( !a3 )
          return v8;
        CCollapsibleDeviceList::AddTile(
          *(CCollapsibleDeviceList **)(WindowLongPtrW + 440),
          (unsigned int)a4,
          (const unsigned __int16 *)(a3 + 16),
          *(const unsigned __int16 **)(a3 + 1056),
          (const unsigned __int16 *)(a3 + 536),
          1);
        break;
      case 0x465u:
        if ( !a3 )
          return v8;
        CCollapsibleDeviceList::RemoveTile(
          *(CCollapsibleDeviceList **)(WindowLongPtrW + 440),
          (const unsigned __int16 *)(a3 + 16));
        break;
      case 0x466u:
        if ( (int)CCollapsibleDeviceList::FindTile(*(CCollapsibleDeviceList **)(WindowLongPtrW + 440), a4, &v16) >= 0 )
          DirectUI::Element::SetVisible(v16, a3 != 0);
        return v8;
      case 0x467u:
        (**(void (__fastcall ***)(__int64, _QWORD, _QWORD, _QWORD))(WindowLongPtrW + 432))(
          WindowLongPtrW + 432,
          0LL,
          (unsigned int)a3,
          (unsigned int)a4);
        return v8;
      case 0x468u:
        *(_DWORD *)(*(_QWORD *)(WindowLongPtrW + 688) + 8LL) = (_DWORD)a4;
        *(_DWORD *)(*(_QWORD *)(WindowLongPtrW + 688) + 4LL) = a3;
LABEL_31:
        DevicesUI::_SyncUIToState((DevicesUI *)WindowLongPtrW);
        return v8;
      case 0x469u:
        v15 = *(DirectUI::SimpleTimer **)(WindowLongPtrW + 744);
        if ( v15 )
          DirectUI::SimpleTimer::Stop(v15);
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(WindowLongPtrW + 224) + 328LL))(*(_QWORD *)(WindowLongPtrW + 224));
        return v8;
      default:
        return DefWindowProcW(a1, Msg, a3, (LPARAM)a4);
    }
    DeviceDisplayItem::Release((DeviceDisplayItem *)a3);
    return v8;
  }
  switch ( Msg )
  {
    case 0x43Fu:
      DevicesUI::_HandleProjectConnectionChanged((DevicesUI *)WindowLongPtrW);
      return v8;
    case 0x113u:
      if ( a3 == *(_QWORD *)(WindowLongPtrW + 544) )
      {
        TimerInfo::Kill((UINT_PTR *)(WindowLongPtrW + 544), a1);
        if ( !*(_BYTE *)(*(_QWORD *)(WindowLongPtrW + 688) + 12LL) )
          *(_QWORD *)(WindowLongPtrW + 592) = SetTimer(
                                                a1,
                                                *(_QWORD *)(WindowLongPtrW + 608),
                                                *(_DWORD *)(WindowLongPtrW + 616),
                                                0LL);
      }
      else
      {
        if ( a3 == *(_QWORD *)(WindowLongPtrW + 592) )
        {
          TimerInfo::Kill((UINT_PTR *)(WindowLongPtrW + 592), a1);
          SetVisibleWithFade(*(struct DirectUI::Element **)(WindowLongPtrW + 496));
          *(_BYTE *)(WindowLongPtrW + 465) = 1;
          *(_QWORD *)(WindowLongPtrW + 640) = SetTimer(
                                                a1,
                                                *(_QWORD *)(WindowLongPtrW + 656),
                                                *(_DWORD *)(WindowLongPtrW + 664),
                                                0LL);
          return v8;
        }
        if ( a3 != *(_QWORD *)(WindowLongPtrW + 640) )
          return v8;
        TimerInfo::Kill((UINT_PTR *)(WindowLongPtrW + 640), a1);
        *(_BYTE *)(WindowLongPtrW + 465) = 0;
      }
      goto LABEL_31;
    case 0x400u:
      if ( (unsigned int)WinSqmIsOptedIn(v9) )
      {
        DevicesUI::_WriteCharmActionSqm(WindowLongPtrW, 2u, v13, v14);
        *(_BYTE *)(WindowLongPtrW + 468) = 1;
      }
      DevicesUI::_LaunchMoSet((DevicesUI *)WindowLongPtrW);
      break;
    case 0x414u:
      DevicesUI::_InitPrinterList((DevicesUI *)WindowLongPtrW);
      return v8;
    case 0x428u:
      DevicesUI::_InitPlayToList((DevicesUI *)WindowLongPtrW);
      return v8;
    case 0x429u:
      if ( a4 )
        DevicesUI::_UpdatePlayState(
          (CCollapsibleDeviceList **)WindowLongPtrW,
          (struct CPlayToCharmSessionState *)a4,
          v11);
      break;
    default:
      switch ( Msg )
      {
        case 0x43Cu:
          DevicesUI::_InitProjectList((DevicesUI *)WindowLongPtrW);
          return v8;
        case 0x43Du:
          *(_BYTE *)(*(_QWORD *)(WindowLongPtrW + 688) + 12LL) = 1;
          break;
        case 0x43Eu:
          break;
        default:
          return DefWindowProcW(a1, Msg, a3, (LPARAM)a4);
      }
      DevicesUI::_HandleProjectAvailableDevicesUpdated((DevicesUI *)WindowLongPtrW);
      return v8;
  }
  return v8;
}
