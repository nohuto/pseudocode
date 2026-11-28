/*
 * XREFs of ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x1805A3328
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1805A5810 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     Template_q @ 0x18002B618 (Template_q.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z @ 0x1805A141C (--0CCollapsibleDeviceList@@IEAA@IW4_DeviceInterfaceType@@@Z.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1805A4FFC (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@PEAUIDeviceElementNotify@@_NPEAUIDeviceElementSource@@PEAK@Z @ 0x1805A7D54 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@PEAUIDeviceElementN.c)
 */

void __fastcall DevicesUI::_InitPrinterList(DevicesUI *this)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rdi
  int v4; // ebx
  struct IDeviceElementSource *v5; // rbx
  struct IUnknown *v6; // rdi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  int v9; // eax
  unsigned int *v10; // [rsp+30h] [rbp-18h]

  if ( !**((_BYTE **)this + 86) )
    goto LABEL_11;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x8000) != 0 )
    Template_q(Microsoft_Windows_Immersive_ShellHandle, &ConnectCharm_PrintTargetsEnum_Start, 0);
  v2 = operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v4 = *(_DWORD *)(*((_QWORD *)this + 86) + 16LL);
    CCollapsibleDeviceList::CCollapsibleDeviceList((__int64)v2, 9527, 1);
    v3[146] = 1;
    v3[14] = v4;
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 55) = v3;
  if ( v3 )
  {
    v5 = (struct IDeviceElementSource *)*((_QWORD *)this + 90);
    v6 = (struct IUnknown *)*((_QWORD *)this + 89);
    v7 = StrToID(L"eDeviceList");
    Descendent = DirectUI::Element::FindDescendent(this, v7);
    v9 = CCollapsibleDeviceList::Initialize(
           *((CCollapsibleDeviceList **)this + 55),
           Descendent,
           v6,
           (DevicesUI *)((char *)this + 432),
           *((_BYTE *)this + 736),
           v5,
           v10);
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v9 < 0 )
  {
LABEL_11:
    *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) = 1;
    DevicesUI::_SyncUIToState(this);
  }
}
