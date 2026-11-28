/*
 * XREFs of ??1COpenSearchContextMenu@@MEAA@XZ @ 0x1804D2814
 * Callers:
 *     ??_ECOpenSearchContextMenu@@MEAAPEAXI@Z @ 0x1804D28A4 (--_ECOpenSearchContextMenu@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800322C4 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 */

void __fastcall COpenSearchContextMenu::~COpenSearchContextMenu(COpenSearchContextMenu *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &COpenSearchContextMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 1) = &COpenSearchContextMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 2) = &COpenSearchContextMenu::`vftable'{for `CObjectWithSite'};
  v2 = (void *)*((_QWORD *)this + 9);
  *((_QWORD *)this + 9) = 0LL;
  CoTaskMemFree(v2);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 8);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((_QWORD *)this + 7);
  CContextMenuExtensionImpl::~CContextMenuExtensionImpl(this);
}
