/*
 * XREFs of ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z @ 0x1805A2C20
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805A1D40 (-OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?Release@DeviceDisplayItem@@QEAAKXZ @ 0x180473BBC (-Release@DeviceDisplayItem@@QEAAKXZ.c)
 *     ?_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1805A4064 (-_PrintHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEve.c)
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z @ 0x1805A4778 (-_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickE.c)
 *     ?IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z @ 0x1805A7EEC (-IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z.c)
 */

void __fastcall DevicesUI::_HandleDeviceTileClickEvent(
        CCollapsibleDeviceList **this,
        struct IDeviceItemElement *a2,
        struct DeviceItemClickEvent *a3)
{
  struct IDeviceItemElement *v5; // rdx
  struct DeviceItemClickEvent *v6; // r8
  unsigned int v7; // r9d
  unsigned int v8; // [rsp+58h] [rbp+10h] BYREF
  DeviceDisplayItem *v9; // [rsp+68h] [rbp+20h] BYREF

  if ( (**(int (__fastcall ***)(struct IDeviceItemElement *, DeviceDisplayItem **))a2)(a2, &v9) >= 0 )
  {
    if ( CCollapsibleDeviceList::IsButtonFromList(this[55], *(struct DirectUI::Element **)a3, &v8) )
    {
      if ( *((_DWORD *)this + 114) == 1 )
      {
        DevicesUI::_PrintHandleDeviceTileClickEvent((DevicesUI *)this, v5, v6, v8, v9);
      }
      else if ( *((_DWORD *)this + 114) == 8 )
      {
        DevicesUI::_ProjectHandleDeviceTileClickEvent((DevicesUI *)this, v5, v6, v7, v9);
      }
      *((_BYTE *)this + 468) = 1;
      *((_BYTE *)a3 + 16) = 1;
    }
    DeviceDisplayItem::Release(v9);
  }
}
