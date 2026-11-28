/*
 * XREFs of sub_1802AAAB0 @ 0x1802AAAB0
 * Callers:
 *     CNavPaneExpandToCurrentFolderCommand_CreateInstance @ 0x1802ACEA0 (CNavPaneExpandToCurrentFolderCommand_CreateInstance.c)
 *     CNavPaneShowAllFoldersCommand_CreateInstance @ 0x1802ACED0 (CNavPaneShowAllFoldersCommand_CreateInstance.c)
 *     CNavPaneShowLibrariesCommand_CreateInstance @ 0x1802ACF00 (CNavPaneShowLibrariesCommand_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1802AAAB0(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  char *v8; // rax
  char *v9; // rdi
  unsigned int v10; // esi

  *a4 = 0LL;
  v8 = (char *)operator new((DirectUI *)0x60, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = 0LL;
    *((_DWORD *)v8 + 6) = 0;
    *(_QWORD *)v8 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v8 + 11) = 0;
    *((_DWORD *)v8 + 12) = 0;
    *((_QWORD *)v8 + 7) = 0LL;
    *((_DWORD *)v8 + 16) = 0;
    *((_DWORD *)v8 + 17) = 0;
    *((_DWORD *)v8 + 18) = 0;
    *((_DWORD *)v8 + 19) = 0;
    *(_QWORD *)v8 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v8 + 2) = &CNavPaneOptionCommand::`vftable'{for `IExplorerCommand2'};
    *(GUID *)(v8 + 28) = GUID_NULL;
    *((_QWORD *)v8 + 10) = a1;
    *((_QWORD *)v8 + 11) = a2;
  }
  else
  {
    v9 = 0LL;
  }
  if ( v9 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 8LL))(v9);
    v10 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v9)(v9, a3, a4);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v10;
}
