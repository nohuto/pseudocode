/*
 * XREFs of ?_InitPrinterList@DevicesUI@@AEAAXXZ @ 0x1803B6E1C
 * Callers:
 *     ?s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1803B8970 (-s_ProxyWndProc@DevicesUI@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     McTemplateU0q_EventWriteTransfer @ 0x180047020 (McTemplateU0q_EventWriteTransfer.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 *     ?_SyncUIToState@DevicesUI@@AEAAXXZ @ 0x1803B829C (-_SyncUIToState@DevicesUI@@AEAAXXZ.c)
 *     ?Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@PEAUIDeviceElementNotify@@_NPEAUIDeviceElementSource@@PEAK@Z @ 0x1803BA9E0 (-Initialize@CCollapsibleDeviceList@@QEAAJPEAVElement@DirectUI@@PEAUIUnknown@@PEAUIDeviceElementN.c)
 */

void __fastcall DevicesUI::_InitPrinterList(DevicesUI *this)
{
  char *v2; // rax
  CCollapsibleDeviceList *v3; // r14
  int v4; // ebx
  struct IDeviceElementSource *v5; // rbx
  char v6; // di
  struct IUnknown *v7; // rsi
  unsigned __int16 v8; // ax
  struct DirectUI::Element *Descendent; // rax
  unsigned int *v10; // [rsp+30h] [rbp-18h]

  if ( !**((_BYTE **)this + 86) )
    goto LABEL_9;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 4) != 0 )
    McTemplateU0q_EventWriteTransfer(
      (__int64)&MICROSOFT_TWINUI_PUBLISHER_Context,
      (__int64)&ConnectCharm_PrintTargetsEnum_Start,
      0LL);
  v2 = (char *)operator new(0x268uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = (CCollapsibleDeviceList *)v2;
  if ( v2 )
  {
    v4 = *(_DWORD *)(*((_QWORD *)this + 86) + 16LL);
    *(_QWORD *)v2 = 0LL;
    *((_QWORD *)v2 + 1) = 0LL;
    *((_DWORD *)v2 + 4) = 9527;
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 0LL;
    v2[608] = 0;
    *(_OWORD *)(v2 + 584) = 0LL;
    *((_QWORD *)v2 + 75) = 0LL;
    memset_0(v2 + 60, 0, 0x208uLL);
    *((_DWORD *)v3 + 12) = 1;
    *((_DWORD *)v3 + 13) = 1;
    *((_DWORD *)v3 + 146) = 1;
    *((_DWORD *)v3 + 14) = v4;
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 56) = v3;
  if ( !v3
    || (v5 = (struct IDeviceElementSource *)*((_QWORD *)this + 89),
        v6 = *((_BYTE *)this + 728),
        v7 = (struct IUnknown *)*((_QWORD *)this + 88),
        v8 = StrToID(L"eDeviceList"),
        Descendent = DirectUI::Element::FindDescendent(this, v8),
        (int)CCollapsibleDeviceList::Initialize(
               v3,
               Descendent,
               v7,
               (struct IDeviceElementNotify *)(((unsigned __int64)this + 440) & -(__int64)(this != 0LL)),
               v6,
               v5,
               v10) < 0) )
  {
LABEL_9:
    *(_BYTE *)(*((_QWORD *)this + 86) + 12LL) = 1;
    DevicesUI::_SyncUIToState(this);
  }
}
