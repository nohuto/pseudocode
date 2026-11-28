/*
 * XREFs of ??0CSFToolbar@@IEAA@XZ @ 0x18053C938
 * Callers:
 *     ??0CISFBand@@IEAA@XZ @ 0x18053663C (--0CISFBand@@IEAA@XZ.c)
 *     ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x180549B60 (--0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K.c)
 * Callees:
 *     <none>
 */

CSFToolbar *__fastcall CSFToolbar::CSFToolbar(CSFToolbar *this)
{
  CSFToolbar *result; // rax

  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  *((_DWORD *)this + 90) |= 0xC0004u;
  *(_QWORD *)this = &CSFToolbar::`vftable'{for `IWinEventHandler'};
  *((_QWORD *)this + 1) = &CSFToolbar::`vftable'{for `IShellChangeNotify'};
  *((_QWORD *)this + 2) = &CSFToolbar::`vftable'{for `CDelegateDropTarget'};
  *((_QWORD *)this + 19) = &CSFToolbar::`vftable'{for `IContextMenu'};
  *((_QWORD *)this + 20) = &CSFToolbar::`vftable'{for `IShellFolderBand'};
  *((_QWORD *)this + 21) = &CSFToolbar::`vftable'{for `ISFToolbarTasksCallback'};
  *((_QWORD *)this + 22) = &CSFToolbar::`vftable'{for `CNotifySubclassWndProc'};
  *((_DWORD *)this + 63) = -1;
  *((_DWORD *)this + 65) = -1;
  result = this;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 37) = 0LL;
  *((_QWORD *)this + 39) = 0LL;
  *((_QWORD *)this + 40) = 0LL;
  *((_DWORD *)this + 62) = 256;
  *((_DWORD *)this + 72) = 201504767;
  return result;
}
