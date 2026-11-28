/*
 * XREFs of ??0CExplorerBrowser@@QEAA@XZ @ 0x1800624A8
 * Callers:
 *     CExplorerBrowser_CreateInstance @ 0x1800622B0 (CExplorerBrowser_CreateInstance.c)
 * Callees:
 *     ??0CConnectionPoint@@QEAA@XZ @ 0x180062718 (--0CConnectionPoint@@QEAA@XZ.c)
 *     ??0CBaseBrowserService@@QEAA@XZ @ 0x180062744 (--0CBaseBrowserService@@QEAA@XZ.c)
 *     ??0CProfferService@@IEAA@XZ @ 0x18006275C (--0CProfferService@@IEAA@XZ.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 */

CExplorerBrowser *__fastcall CExplorerBrowser::CExplorerBrowser(CExplorerBrowser *this)
{
  __int64 v1; // r9
  __int64 v2; // r9
  __int64 v3; // r9
  _QWORD *v4; // rcx
  __int64 v5; // r9
  __int64 v6; // r10
  CExplorerBrowser *result; // rax
  __int64 v8; // rdx

  CProfferService::CProfferService((CExplorerBrowser *)((char *)this + 64));
  CObjectWithSite::CObjectWithSite((CObjectWithSite *)(v1 + 112));
  CBaseBrowserService::CBaseBrowserService((CBaseBrowserService *)(v2 + 136));
  *(_QWORD *)(v3 + 256) = 0LL;
  *(_QWORD *)v3 = &CExplorerBrowser::`vftable'{for `CFSNotifyHelper'};
  *(_QWORD *)(v3 + 16) = &CExplorerBrowser::`vftable'{for `IShellBrowser'};
  *(_QWORD *)(v3 + 24) = &CExplorerBrowser::`vftable'{for `IShellItemBrowser'};
  *(_QWORD *)(v3 + 32) = &CExplorerBrowser::`vftable'{for `IExplorerBrowser'};
  *(_QWORD *)(v3 + 40) = &CExplorerBrowser::`vftable'{for `ICommDlgBrowser3'};
  *(_QWORD *)(v3 + 48) = &CExplorerBrowser::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(v3 + 56) = &CExplorerBrowser::`vftable'{for `IObjectProvider'};
  *(_QWORD *)(v3 + 64) = &CExplorerBrowser::`vftable'{for `CProfferService'};
  *(_QWORD *)(v3 + 112) = &CExplorerBrowser::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v3 + 128) = &CExplorerBrowser::`vftable'{for `IOleInPlaceUIWindow'};
  *v4 = &CExplorerBrowser::`vftable'{for `CBaseBrowserService'};
  *(_QWORD *)(v3 + 144) = &CExplorerBrowser::`vftable'{for `IConnectionPointContainer'};
  *(_DWORD *)(v3 + 264) = 1;
  *(_QWORD *)(v3 + 152) = &CExplorerBrowser::`vftable'{for `IPersistHistory2'};
  *(_QWORD *)(v3 + 160) = &CExplorerBrowser::`vftable'{for `IInputObject2'};
  *(_QWORD *)(v3 + 168) = &CExplorerBrowser::`vftable'{for `ITravelLogClient'};
  *(_QWORD *)(v3 + 176) = &CExplorerBrowser::`vftable'{for `ITravelLogClientWrapper'};
  *(_QWORD *)(v3 + 184) = &CExplorerBrowser::`vftable'{for `IFolderFilterSite'};
  *(_QWORD *)(v3 + 192) = &CExplorerBrowser::`vftable'{for `IUrlHistoryNotify'};
  *(_QWORD *)(v3 + 200) = &CExplorerBrowser::`vftable'{for `IViewFrameHost'};
  *(_QWORD *)(v3 + 208) = &CExplorerBrowser::`vftable'{for `IFolderViewHost'};
  *(_QWORD *)(v3 + 216) = &CExplorerBrowser::`vftable'{for `IAccessibleObject'};
  *(_QWORD *)(v3 + 224) = &CExplorerBrowser::`vftable'{for `INamespaceWalkCB2'};
  *(_QWORD *)(v3 + 232) = &CExplorerBrowser::`vftable'{for `IExplorerPaneVisibility'};
  *(_QWORD *)(v3 + 240) = &CExplorerBrowser::`vftable'{for `IFolderViewOptions'};
  *(_QWORD *)(v3 + 248) = &CExplorerBrowser::`vftable'{for `CImpWndProc'};
  *(_QWORD *)(v3 + 288) = 0LL;
  *(_QWORD *)(v3 + 464) = 0LL;
  CConnectionPoint::CConnectionPoint((CConnectionPoint *)(v3 + 536));
  *(_QWORD *)(v5 + 600) = v6;
  *(_QWORD *)(v5 + 608) = v6;
  *(_QWORD *)(v5 + 640) = v6;
  *(_DWORD *)(v5 + 648) = v6;
  *(_QWORD *)(v5 + 296) = v6;
  *(_QWORD *)(v5 + 312) = v6;
  *(_QWORD *)(v5 + 328) = v6;
  *(_QWORD *)(v5 + 360) = v6;
  *(_QWORD *)(v5 + 408) = v6;
  *(_QWORD *)(v5 + 424) = v6;
  *(_QWORD *)(v5 + 456) = v6;
  *(_QWORD *)(v5 + 472) = v6;
  *(_QWORD *)(v5 + 480) = v6;
  *(_QWORD *)(v5 + 496) = v6;
  *(_QWORD *)(v5 + 512) = v6;
  *(_QWORD *)(v5 + 520) = v6;
  *(_QWORD *)(v5 + 528) = v6;
  *(_QWORD *)(v5 + 584) = v6;
  *(_QWORD *)(v5 + 616) = v6;
  result = (CExplorerBrowser *)v5;
  *(_QWORD *)(v5 + 632) = v6;
  *(_QWORD *)(v5 + 664) = v6;
  *(_QWORD *)(v5 + 672) = v6;
  *(_QWORD *)(v5 + 1200) = v6;
  *(_QWORD *)(v5 + 1208) = v6;
  *(_QWORD *)(v5 + 560) = v8 & -(__int64)(v5 != 0);
  *(GUID *)(v5 + 568) = DIID_DWebBrowserEvents2;
  return result;
}
