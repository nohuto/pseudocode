/*
 * XREFs of ??1CISFBand@@MEAA@XZ
 * Callers:
 *     ??1CQuickLinks@@EEAA@XZ
 *     ??_ECISFBand@@MEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1CSFToolbar@@MEAA@XZ
 *     ??1CToolBand@@MEAA@XZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CISFBand::~CISFBand(CISFBand *this)
{
  IUnknown *v2; // rsi
  __int64 v3; // rcx

  *(_QWORD *)this = &CISFBand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CISFBand::`vftable'{for `IDeskBand2'};
  *((_QWORD *)this + 3) = &CISFBand::`vftable'{for `IInputObject2'};
  *((_QWORD *)this + 4) = &CISFBand::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 5) = &CISFBand::`vftable'{for `IOleCommandTarget'};
  *((_QWORD *)this + 6) = &CISFBand::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CISFBand::`vftable'{for `IFolderBandToolbar'};
  *((_QWORD *)this + 12) = &CISFBand::`vftable'{for `CToolbarBand'};
  *((_QWORD *)this + 13) = &CISFBand::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 14) = &CISFBand::`vftable'{for `IShellChangeNotify'};
  *((_QWORD *)this + 15) = &CISFBand::`vftable'{for `IDropTarget'};
  *((_QWORD *)this + 16) = &CISFBand::`vftable'{for `IEnterpriseDropTarget'};
  *((_QWORD *)this + 33) = &CISFBand::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 34) = &CISFBand::`vftable'{for `IShellFolderBand'};
  *((_QWORD *)this + 35) = &CISFBand::`vftable'{for `ISFToolbarTasksCallback'};
  *((_QWORD *)this + 36) = &CISFBand::`vftable'{for `CNotifySubclassWndProc'};
  *((_QWORD *)this + 60) = &CISFBand::`vftable'{for `IDeskBandInfo'};
  *((_QWORD *)this + 61) = &CISFBand::`vftable'{for `IFolderBandPriv'};
  v2 = (IUnknown *)((char *)this + 544);
  v3 = *((_QWORD *)this + 68);
  if ( v3 && (*((_DWORD *)this + 128) & 0x400) != 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
  }
  SafeRelease<IUpdatableItemSet>(v2);
  CSFToolbar::~CSFToolbar((CISFBand *)((char *)this + 104));
  CToolBand::~CToolBand(this);
}
