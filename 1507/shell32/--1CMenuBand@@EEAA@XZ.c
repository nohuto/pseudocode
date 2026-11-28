/*
 * XREFs of ??1CMenuBand@@EEAA@XZ @ 0x18005E7D0
 * Callers:
 *     ??_ECMenuBand@@EEAAPEAXI@Z @ 0x18005D320 (--_ECMenuBand@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z @ 0x18005CA1C (--$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z.c)
 *     ??$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z @ 0x18005D11C (--$SafeRelease@UIShellFolder3@@@@YAXPEAPEAUIShellFolder3@@@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?CloseDW@CMenuBand@@UEAAJK@Z @ 0x18005D460 (-CloseDW@CMenuBand@@UEAAJK@Z.c)
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z @ 0x18005DB24 (-_CallCB@CMenuBand@@AEAAJK_K_J@Z.c)
 *     ??_ECMenuBandState@@UEAAPEAXI@Z @ 0x1800606A0 (--_ECMenuBandState@@UEAAPEAXI@Z.c)
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x1800606D8 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CMenuBand::~CMenuBand(CMenuBand *this)
{
  struct CMBMsgFilter *MessageFilter; // rax
  __int64 v3; // rsi
  __int64 v4; // rsi
  CMenuBandState *v5; // rcx
  struct CMBMsgFilter *v6; // rax
  struct CMBMsgFilter *v7; // rbx

  *(_QWORD *)this = &CMenuBand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CMenuBand::`vftable'{for `IDeskBand2'};
  *((_QWORD *)this + 3) = &CMenuBand::`vftable'{for `IInputObject2'};
  *((_QWORD *)this + 4) = &CMenuBand::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 5) = &CMenuBand::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 6) = &CMenuBand::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CMenuBand::`vftable'{for `IFolderBandToolbar'};
  *((_QWORD *)this + 12) = &CMenuBand::`vftable'{for `IMenuPopup'};
  *((_QWORD *)this + 13) = &CMenuBand::`vftable'{for `IMenuBand'};
  *((_QWORD *)this + 14) = &CMenuBand::`vftable'{for `IShellMenu3'};
  *((_QWORD *)this + 15) = &CMenuBand::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 16) = &CMenuBand::`vftable'{for `IShellMenuAcc'};
  *((_QWORD *)this + 17) = &CMenuBand::`vftable'{for `IMenuBandStatus'};
  MessageFilter = GetMessageFilter();
  if ( *((CMenuBand **)MessageFilter + 67) == this )
    *((_QWORD *)MessageFilter + 67) = 0LL;
  CMenuBand::_CallCB(this, 0x2Bu, 0LL, 0LL);
  SafeRelease<IShellItemArray>((__int64 *)this + 36);
  CMenuBand::CloseDW((CMenuBand *)((char *)this + 16), 0);
  v3 = *((_QWORD *)this + 25);
  if ( v3 )
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v3 + 256LL))(*((_QWORD *)this + 25), 1LL);
  v4 = *((_QWORD *)this + 26);
  if ( v4 )
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v4 + 256LL))(*((_QWORD *)this + 26), 1LL);
  g_pfn_Str_SetPtrW((LPWSTR *)this + 24, 0LL);
  SafeRelease<IShellFolder3>((__int64 *)this + 40);
  SafeRelease<CMenuBandMetrics>((CMenuBandMetrics **)this + 35);
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
  {
    v5 = (CMenuBandState *)*((_QWORD *)this + 34);
    if ( v5 )
    {
      CMenuBandState::`vector deleting destructor'(v5, 1u);
      *((_QWORD *)this + 34) = 0LL;
    }
  }
  v6 = GetMessageFilter();
  v7 = v6;
  if ( (int)--*((_DWORD *)v6 + 142) <= 0 && (*((_BYTE *)v6 + 520) & 0x40) != 0 )
  {
    if ( g_tlsMessageFilter != -1 && TlsGetValue(g_tlsMessageFilter) == v6 )
      TlsSetValue(g_tlsMessageFilter, 0LL);
    CZeroInitNew::operator delete(v7);
  }
  CToolBand::~CToolBand(this);
}
