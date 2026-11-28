/*
 * XREFs of ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x180549B60
 * Callers:
 *     ?SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x18053B3C0 (-SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z.c)
 * Callees:
 *     ??0CSFToolbar@@IEAA@XZ @ 0x18053C938 (--0CSFToolbar@@IEAA@XZ.c)
 *     ?SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18054B9D0 (-SetShellFolder@CMenuSFToolbar@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_AfterLoad@CMenuSFToolbar@@MEAAJXZ @ 0x18054C2A0 (-_AfterLoad@CMenuSFToolbar@@MEAAJXZ.c)
 */

CMenuSFToolbar *__fastcall CMenuSFToolbar::CMenuSFToolbar(
        CMenuSFToolbar *this,
        struct CMenuBand *a2,
        struct IShellFolder *a3,
        const struct _ITEMIDLIST_ABSOLUTE *a4,
        HKEY a5,
        unsigned int a6)
{
  const struct _ITEMIDLIST_ABSOLUTE *v7; // r9
  struct IShellFolder *v8; // r11
  _QWORD *v9; // rcx
  __int64 v10; // r10

  CSFToolbar::CSFToolbar(this);
  v9[49] = 0LL;
  *((_DWORD *)this + 122) |= 0x2000u;
  v9[46] = &CMenuToolbarBase::`vftable'{for `IWinEventHandler'};
  v9[47] = &CMenuToolbarBase::`vftable'{for `IObjectWithSite'};
  v9[51] = v10;
  *((_DWORD *)this + 104) = a6;
  *((_DWORD *)this + 106) = -1;
  *((_DWORD *)this + 107) = -1;
  *((_DWORD *)this + 111) = -1;
  *(_QWORD *)this = &CMenuSFToolbar::`vftable'{for `IWinEventHandler's `CSFToolbar'};
  *((_QWORD *)this + 1) = &CMenuSFToolbar::`vftable'{for `IShellChangeNotify'};
  *((_QWORD *)this + 2) = &CMenuSFToolbar::`vftable'{for `CDelegateDropTarget'};
  *((_QWORD *)this + 19) = &CMenuSFToolbar::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 20) = &CMenuSFToolbar::`vftable'{for `IShellFolderBand'};
  *((_QWORD *)this + 21) = &CMenuSFToolbar::`vftable'{for `ISFToolbarTasksCallback'};
  *((_QWORD *)this + 22) = &CMenuSFToolbar::`vftable'{for `CNotifySubclassWndProc'};
  *((_QWORD *)this + 46) = &CMenuSFToolbar::`vftable'{for `IWinEventHandler's `CMenuToolbarBase'};
  *((_QWORD *)this + 47) = &CMenuSFToolbar::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 132) = -1;
  *((_QWORD *)this + 62) = a5;
  if ( !a5 )
    *((_DWORD *)this + 90) &= ~0x80000u;
  *((_DWORD *)this + 62) |= 0x4000u;
  if ( (a6 & 0x4000) == 0 )
    *((_DWORD *)this + 62) &= ~0x100u;
  if ( (a6 & 0x10000) != 0 )
    *((_DWORD *)this + 90) |= 0x400000u;
  if ( (a6 & 0x20000) != 0 )
    *((_DWORD *)this + 90) |= 0x800000u;
  if ( (a6 & 0x40000) != 0 )
    *((_DWORD *)this + 90) |= 0x200000u;
  if ( (a6 & 0x100000) != 0 )
    *((_DWORD *)this + 90) |= 0x1000000u;
  if ( (a6 & 0x400000) != 0 )
    *((_DWORD *)this + 90) |= 0x2000000u;
  if ( (a6 & 0x800000) != 0 )
    *((_DWORD *)this + 90) |= 0x4000000u;
  *((_DWORD *)this + 130) = -1;
  CMenuSFToolbar::SetShellFolder(this, v8, v7);
  CMenuSFToolbar::_AfterLoad(this);
  return this;
}
