/*
 * XREFs of ?_HandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@@Z
 * Callers:
 *     ?OnEvent@DevicesUI@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_ProjectHandleDeviceTileClickEvent@DevicesUI@@AEAAXPEAUIDeviceItemElement@@PEAUDeviceItemClickEvent@@IPEAUDeviceDisplayItem@@@Z
 *     ?IsButtonFromList@CCollapsibleDeviceList@@QEAA_NPEAVElement@DirectUI@@PEAI@Z
 *     ?Release@DeviceDisplayItem@@QEAAKXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     McTemplateU0qz_EventWriteTransfer
 */

void __fastcall DevicesUI::_HandleDeviceTileClickEvent(
        DevicesUI *this,
        int (__fastcall ***a2)(struct IDeviceItemElement *, DeviceDisplayItem **),
        struct DirectUI::Element **a3)
{
  int (__fastcall **v3)(struct IDeviceItemElement *, DeviceDisplayItem **); // rax
  struct DirectUI::Element *v6; // rdx
  CCollapsibleDeviceList *v7; // rcx
  struct IDeviceItemElement *v8; // rdx
  struct DeviceItemClickEvent *v9; // r8
  __int64 v10; // r9
  DeviceDisplayItem *v11; // rsi
  DWORD CurrentProcessId; // eax
  __int64 v13; // rcx
  DWORD pSessionId; // [rsp+48h] [rbp+10h] BYREF
  DeviceDisplayItem *v15; // [rsp+58h] [rbp+20h] BYREF

  v3 = *a2;
  v15 = 0LL;
  if ( (*v3)((struct IDeviceItemElement *)a2, &v15) >= 0 )
  {
    v6 = *a3;
    v7 = (CCollapsibleDeviceList *)*((_QWORD *)this + 56);
    pSessionId = 0;
    if ( CCollapsibleDeviceList::IsButtonFromList(v7, v6, &pSessionId) )
    {
      if ( *((_DWORD *)this + 114) == 1 )
      {
        v11 = v15;
        pSessionId = 0;
        CurrentProcessId = GetCurrentProcessId();
        if ( ProcessIdToSessionId(CurrentProcessId, &pSessionId)
          && (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
        {
          McTemplateU0qz_EventWriteTransfer(v13, &ConnectCharm_Print_Start, pSessionId, (const wchar_t *)v11 + 8);
        }
      }
      else if ( *((_DWORD *)this + 114) == 8 )
      {
        DevicesUI::_ProjectHandleDeviceTileClickEvent(
          (const unsigned __int16 **)this,
          v8,
          v9,
          v10,
          (const wchar_t *)v15);
      }
      *((_BYTE *)this + 468) = 1;
      *((_BYTE *)a3 + 16) = 1;
    }
    DeviceDisplayItem::Release(v15);
  }
}
