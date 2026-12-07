/*
 * XREFs of CEnumExplorerCommandOnMenu_CreateInstance
 * Callers:
 *     <none>
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?Create@?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAAHH@Z
 *     ?Release@CFolderMenu@@UEAAKXZ
 */

__int64 __fastcall CEnumExplorerCommandOnMenu_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CObjectWithSite *v6; // rax
  CObjectWithSite *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CObjectWithSite *)operator new(0xA0uLL);
  v7 = v6;
  if ( v6 )
  {
    CObjectWithSite::CObjectWithSite(v6);
    *((_DWORD *)v7 + 14) = 1;
    *((_QWORD *)v7 + 2) = &CFolderMenu::`vftable'{for `IContextMenu3'};
    *(_QWORD *)v7 = &CFolderMenu::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 3) = &CFolderMenu::`vftable'{for `IShellExtInit'};
    *((_QWORD *)v7 + 4) = &CFolderMenu::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v7 + 5) = &CFolderMenu::`vftable'{for `IVerbStateTaskCallBack'};
    *((_QWORD *)v7 + 6) = &CFolderMenu::`vftable'{for `IInitEnumExplorerCommandOnMenu'};
    *((_QWORD *)v7 + 19) = 0LL;
    CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::Create((HDPA *)v7 + 19);
    v5 = QISearch(v7, &stru_1806247F0, a2, a3);
    CFolderMenu::Release(v7);
  }
  return v5;
}
