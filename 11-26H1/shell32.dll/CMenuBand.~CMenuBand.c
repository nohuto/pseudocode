/*
 * XREFs of ??1CMenuBand@@EEAA@XZ
 * Callers:
 *     ??_ECMenuBand@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??$SafeRelease@VCMenuBandMetrics@@@@YAXPEAPEAVCMenuBandMetrics@@@Z
 *     ??1CToolBand@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??_ECMenuBandState@@UEAAPEAXI@Z
 *     ?_CallCB@CMenuBand@@AEAAJK_K_J@Z
 *     ?CloseDW@CMenuBand@@UEAAJK@Z
 *     ?FreeMessageFilter@@YAXPEBUCMBMsgFilter@@@Z
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Str_SetPtrW
 */

void __fastcall CMenuBand::~CMenuBand(CMenuBand *this)
{
  struct CMBMsgFilter *MessageFilter; // rax
  __int64 v3; // rcx
  __int64 v4; // rcx
  CMenuBandState *v5; // rcx
  struct CMBMsgFilter *v6; // rax
  struct CMBMsgFilter *v7; // rdi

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
  {
    *((_QWORD *)MessageFilter + 67) = 0LL;
  }
  CMenuBand::_CallCB(this, 0x2Bu, 0LL, 0LL);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 36);
  CMenuBand::CloseDW((CMenuBand *)((char *)this + 16));
  v3 = *((_QWORD *)this + 25);
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 256LL))(v3, 1LL);
  }
  v4 = *((_QWORD *)this + 26);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 256LL))(v4, 1LL);
  }
  Str_SetPtrW((LPWSTR *)this + 24, 0LL);
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 40);
  SafeRelease<CMenuBandMetrics>((CMenuBandMetrics **)this + 35);
  if ( (*((_BYTE *)this + 336) & 1) != 0 )
  {
    v5 = (CMenuBandState *)*((_QWORD *)this + 34);
    if ( v5 )
    {
      CMenuBandState::`vector deleting destructor'(v5, 1);
      *((_QWORD *)this + 34) = 0LL;
    }
  }
  v6 = GetMessageFilter();
  v7 = v6;
  if ( (int)--*((_DWORD *)v6 + 142) <= 0 && (*((_BYTE *)v6 + 520) & 0x40) != 0 )
  {
    FreeMessageFilter(v6);
    operator delete(v7, (const struct std::nothrow_t *)0x240);
  }
  CToolBand::~CToolBand(this);
}
