/*
 * XREFs of ??0CFolderMenu@@AEAA@PEAUIShellFolder@@IHPEAUHWND__@@@Z @ 0x18046D8CC
 * Callers:
 *     ?CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18046DAEC (-CreateInstance@CFolderMenu@@SAJPEAUIShellFolder@@IHPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z @ 0x18002E3FC (-Create@-$CDPA_Base@UNEWOBJECTINFO@@V-$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z.c)
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
CFolderMenu *__fastcall CFolderMenu::CFolderMenu(
        CFolderMenu *this,
        struct IShellFolder *a2,
        __int64 a3,
        __int64 a4,
        HWND a5)
{
  __int64 v6; // rcx
  __int64 v7; // rdx
  int v8; // r8d
  int v9; // r9d
  HDPA *v10; // rbx

  CObjectWithSite::CObjectWithSite(this);
  *(_QWORD *)v6 = &CFolderMenu::`vftable'{for `CObjectWithSite'};
  *(_QWORD *)(v6 + 16) = &CFolderMenu::`vftable'{for `IContextMenu3'};
  *(_QWORD *)(v6 + 24) = &CFolderMenu::`vftable'{for `IShellExtInit'};
  *(_QWORD *)(v6 + 32) = &CFolderMenu::`vftable'{for `IServiceProvider'};
  *(_QWORD *)(v6 + 40) = &CFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
  *(_QWORD *)(v6 + 48) = &CFolderMenu::`vftable'{for `IInitEnumExplorerCommandOnMenu'};
  *(_DWORD *)(v6 + 56) = 1;
  *(_QWORD *)(v6 + 64) = v7;
  *(_QWORD *)(v6 + 96) = a5;
  *(_DWORD *)(v6 + 104) = v8;
  *(_DWORD *)(v6 + 108) = v9;
  *(_DWORD *)(v6 + 116) = 0;
  v10 = (HDPA *)(v6 + 152);
  *(_QWORD *)(v6 + 152) = 0LL;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::Create(v10);
  return this;
}
