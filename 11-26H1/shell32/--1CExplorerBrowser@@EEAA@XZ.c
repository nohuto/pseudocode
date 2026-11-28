/*
 * XREFs of ??1CExplorerBrowser@@EEAA@XZ @ 0x18009351C
 * Callers:
 *     ??_ECExplorerBrowser@@EEAAPEAXI@Z @ 0x1800934E0 (--_ECExplorerBrowser@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ @ 0x18001D104 (--1-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??1CProfferService@@IEAA@XZ @ 0x18009379C (--1CProfferService@@IEAA@XZ.c)
 *     ??1CConnectionPoint@@QEAA@XZ @ 0x18009480C (--1CConnectionPoint@@QEAA@XZ.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x18011C290 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 *     ?Release@CPerfTrackProvider@@UEAAKXZ @ 0x1801C02B0 (-Release@CPerfTrackProvider@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CExplorerBrowser::~CExplorerBrowser(CExplorerBrowser *this)
{
  CExplorerBrowser *v2; // rcx
  CPerfTrackProvider *v3; // rcx

  *(_QWORD *)this = &CExplorerBrowser::`vftable'{for `CFSNotifyHelper'};
  *((_QWORD *)this + 2) = &CExplorerBrowser::`vftable'{for `IShellBrowser'};
  *((_QWORD *)this + 3) = &CExplorerBrowser::`vftable'{for `IShellItemBrowser'};
  v2 = (CExplorerBrowser *)((char *)this + 32);
  *(_QWORD *)v2 = &CExplorerBrowser::`vftable'{for `IExplorerBrowser'};
  *((_QWORD *)this + 5) = &CExplorerBrowser::`vftable'{for `ICommDlgBrowser3'};
  *((_QWORD *)this + 6) = &CExplorerBrowser::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 7) = &CExplorerBrowser::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 8) = &CExplorerBrowser::`vftable'{for `CProfferService'};
  *((_QWORD *)this + 14) = &CExplorerBrowser::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 16) = &CExplorerBrowser::`vftable'{for `IOleInPlaceUIWindow'};
  *((_QWORD *)this + 17) = &CExplorerBrowser::`vftable'{for `CBaseBrowserService'};
  *((_QWORD *)this + 18) = &CExplorerBrowser::`vftable'{for `IConnectionPointContainer'};
  *((_QWORD *)this + 19) = &CExplorerBrowser::`vftable'{for `IPersistHistory2'};
  *((_QWORD *)this + 20) = &CExplorerBrowser::`vftable'{for `IInputObject2'};
  *((_QWORD *)this + 21) = &CExplorerBrowser::`vftable'{for `ITravelLogClient'};
  *((_QWORD *)this + 22) = &CExplorerBrowser::`vftable'{for `ITravelLogClientWrapper'};
  *((_QWORD *)this + 23) = &CExplorerBrowser::`vftable'{for `IFolderFilterSite'};
  *((_QWORD *)this + 24) = &CExplorerBrowser::`vftable'{for `IUrlHistoryNotify'};
  *((_QWORD *)this + 25) = &CExplorerBrowser::`vftable'{for `IViewFrameHost'};
  *((_QWORD *)this + 26) = &CExplorerBrowser::`vftable'{for `IFolderViewHost'};
  *((_QWORD *)this + 27) = &CExplorerBrowser::`vftable'{for `IAccessibleObject'};
  *((_QWORD *)this + 28) = &CExplorerBrowser::`vftable'{for `INamespaceWalkCB2'};
  *((_QWORD *)this + 29) = &CExplorerBrowser::`vftable'{for `IExplorerPaneVisibility'};
  *((_QWORD *)this + 30) = &CExplorerBrowser::`vftable'{for `IFolderViewOptions'};
  *((_QWORD *)this + 31) = &CExplorerBrowser::`vftable'{for `CImpWndProc'};
  if ( *((_DWORD *)this + 162) && !*((_DWORD *)this + 123) )
    CExplorerBrowser::Destroy(v2);
  CoTaskMemFree(*((LPVOID *)this + 59));
  LocalFree(*((HLOCAL *)this + 60));
  CoTaskMemFree(*((LPVOID *)this + 79));
  *((_QWORD *)this + 70) = 0LL;
  *(GUID *)((char *)this + 568) = DIID_DWebBrowserEvents2;
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 150);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 84);
  v3 = (CPerfTrackProvider *)*((_QWORD *)this + 151);
  *((_QWORD *)this + 151) = 0LL;
  if ( v3 )
    CPerfTrackProvider::Release(v3);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 83);
  CConnectionPoint::~CConnectionPoint((CExplorerBrowser *)((char *)this + 536));
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)this + 58);
  *((_QWORD *)this + 14) = &CObjectWithSite::`vftable';
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 15);
  CProfferService::~CProfferService((CExplorerBrowser *)((char *)this + 64));
  CFSNotifyHelper::~CFSNotifyHelper(this);
}
