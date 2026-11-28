/*
 * XREFs of ??0CSFToolbar@@IEAA@XZ @ 0x180570E44
 * Callers:
 *     ??0CISFBand@@IEAA@XZ @ 0x1805580F0 (--0CISFBand@@IEAA@XZ.c)
 *     ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x180568494 (--0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K.c)
 * Callees:
 *     ??0CDelegateDropTarget@@QEAA@XZ @ 0x1801D82A4 (--0CDelegateDropTarget@@QEAA@XZ.c)
 */

CSFToolbar *__fastcall CSFToolbar::CSFToolbar(CSFToolbar *this)
{
  __int64 v1; // rdx
  _QWORD *v2; // rcx
  CSFToolbar *result; // rax

  CDelegateDropTarget::CDelegateDropTarget((CSFToolbar *)((char *)this + 16));
  *(_QWORD *)(v1 + 192) = 0LL;
  *(_DWORD *)(v1 + 368) |= 0xC0004u;
  *(_QWORD *)v1 = &CSFToolbar::`vftable'{for `IWinEventHandler'};
  *(_QWORD *)(v1 + 8) = &CSFToolbar::`vftable'{for `IShellChangeNotify'};
  *v2 = &CSFToolbar::`vftable'{for `IDropTarget'};
  *(_QWORD *)(v1 + 24) = &CSFToolbar::`vftable'{for `IEnterpriseDropTarget'};
  *(_QWORD *)(v1 + 160) = &CSFToolbar::`vftable'{for `IContextMenu'};
  *(_QWORD *)(v1 + 168) = &CSFToolbar::`vftable'{for `IShellFolderBand'};
  *(_QWORD *)(v1 + 176) = &CSFToolbar::`vftable'{for `ISFToolbarTasksCallback'};
  *(_QWORD *)(v1 + 184) = &CSFToolbar::`vftable'{for `CNotifySubclassWndProc'};
  *(_DWORD *)(v1 + 260) = -1;
  *(_DWORD *)(v1 + 268) = -1;
  result = (CSFToolbar *)v1;
  *(_QWORD *)(v1 + 208) = 0LL;
  *(_QWORD *)(v1 + 216) = 0LL;
  *(_QWORD *)(v1 + 224) = 0LL;
  *(_QWORD *)(v1 + 304) = 0LL;
  *(_QWORD *)(v1 + 320) = 0LL;
  *(_QWORD *)(v1 + 328) = 0LL;
  *(_DWORD *)(v1 + 256) = 256;
  *(_DWORD *)(v1 + 296) = 201504767;
  return result;
}
