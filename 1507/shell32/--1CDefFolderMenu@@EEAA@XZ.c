/*
 * XREFs of ??1CDefFolderMenu@@EEAA@XZ @ 0x1800721C8
 * Callers:
 *     ??_ECDefFolderMenu@@EEAAPEAXI@Z @ 0x180072720 (--_ECDefFolderMenu@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CDefFolderMenuCallback@@UEAAKXZ @ 0x18001ADB0 (-Release@CDefFolderMenuCallback@@UEAAKXZ.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x180031D88 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18005D0E0 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180089DCC (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 *     HDXA_Destroy @ 0x1800B69DC (HDXA_Destroy.c)
 *     ??1CCoArrayOfStrings@@QEAA@XZ @ 0x1800BB108 (--1CCoArrayOfStrings@@QEAA@XZ.c)
 *     FreeIDListArrayChild @ 0x1800BB744 (FreeIDListArrayChild.c)
 *     ?Release@CSafeServiceSite@@UEAAKXZ @ 0x1800C1B20 (-Release@CSafeServiceSite@@UEAAKXZ.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800EFF4C (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall CDefFolderMenu::~CDefFolderMenu(CDefFolderMenu *this)
{
  __int64 v2; // rax
  IUnknown *v3; // rcx
  __int64 v4; // r14
  __int64 (__fastcall *v5)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int); // rsi
  __int64 (__fastcall *v6)(CDefFolderMenuCallback *); // rsi
  __int64 i; // rbx
  void *v8; // rcx
  void *v9; // rcx

  *(_QWORD *)this = &CDefFolderMenu::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CDefFolderMenu::`vftable'{for `IContextMenu3'};
  *((_QWORD *)this + 3) = &CDefFolderMenu::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 4) = &CDefFolderMenu::`vftable'{for `IObjectProvider'};
  *((_QWORD *)this + 5) = &CDefFolderMenu::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 6) = &CDefFolderMenu::`vftable'{for `IObjectWithSelection'};
  *((_QWORD *)this + 7) = &CDefFolderMenu::`vftable'{for `IOleWindow'};
  *((_QWORD *)this + 8) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuInitialize'};
  *((_QWORD *)this + 9) = &CDefFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *((_QWORD *)this + 10) = &CDefFolderMenu::`vftable'{for `IContextMenuBaseInfo'};
  *((_QWORD *)this + 11) = &CDefFolderMenu::`vftable'{for `IContextMenuForProgInvoke'};
  *((_QWORD *)this + 12) = &CDefFolderMenu::`vftable'{for `IDefaultFolderMenuGetStateFromWrapperInstances'};
  v2 = *((_QWORD *)this + 31);
  if ( v2 )
  {
    *(_QWORD *)(v2 + 32) = 0LL;
    CSafeServiceSite::Release(*((CSafeServiceSite **)this + 31));
  }
  v3 = (IUnknown *)*((_QWORD *)this + 15);
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    v4 = *((_QWORD *)this + 15);
    v5 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *, struct IShellFolder *, HWND, struct IDataObject *, unsigned int))(*(_QWORD *)v4 + 24LL);
    if ( v5 != CDefFolderMenuCallback::CallBack )
      ((void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD, int, _QWORD, _QWORD))v5)(
        v4,
        *((_QWORD *)this + 19),
        *((_QWORD *)this + 20),
        0LL,
        4,
        *((unsigned int *)this + 44),
        0LL);
    v6 = *(__int64 (__fastcall **)(CDefFolderMenuCallback *))(**((_QWORD **)this + 15) + 16LL);
    if ( v6 == CDefFolderMenuCallback::Release )
      CDefFolderMenuCallback::Release(*((CDefFolderMenuCallback **)this + 15));
    else
      v6(*((CDefFolderMenuCallback **)this + 15));
  }
  HDXA_Destroy(*((HDSA *)this + 25));
  DSA_Destroy(*((HDSA *)this + 26));
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 19);
  SafeRelease<IShellItemArray>((__int64 *)this + 14);
  SafeRelease<IDataObject>((char *)this + 128);
  SafeRelease<IShellItemArray>((__int64 *)this + 17);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 30);
  SafeRelease<IPropertyBag>((char *)this + 1352);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 64); i = (unsigned int)(i + 1) )
    RegCloseKey(*((HKEY *)this + i + 33));
  FreeIDListArrayChild(*((_QWORD *)this + 28), *((unsigned int *)this + 58));
  v8 = (void *)*((_QWORD *)this + 164);
  *((_DWORD *)this + 58) = 0;
  *((_QWORD *)this + 28) = 0LL;
  if ( v8 )
    DeleteObject(v8);
  v9 = (void *)*((_QWORD *)this + 165);
  if ( v9 )
    DeleteObject(v9);
  CoTaskMemFree(*((LPVOID *)this + 27));
  CCoArrayOfStrings::~CCoArrayOfStrings((CDefFolderMenu *)((char *)this + 1360));
  `vector destructor iterator'(
    (char *)this + 776,
    8LL,
    64,
    (void (__fastcall *)(char *))ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>);
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((char *)this + 8);
}
