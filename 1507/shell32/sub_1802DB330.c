/*
 * XREFs of sub_1802DB330 @ 0x1802DB330
 * Callers:
 *     CExplorerCommandOverCommandStoreVerbList_CreateInstance @ 0x1802DD470 (CExplorerCommandOverCommandStoreVerbList_CreateInstance.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall sub_1802DB330(__int64 a1, _QWORD *a2)
{
  char *v4; // rax
  char *v5; // rdi
  unsigned int v6; // esi

  *a2 = 0LL;
  v4 = (char *)operator new((DirectUI *)0x60, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *((_QWORD *)v4 + 1) = 0LL;
    *(_QWORD *)v4 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CComExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
    *((_DWORD *)v4 + 6) = 0;
    *(_QWORD *)v4 = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &CExplorerCommandOverCommandStoreVerbList::`vftable'{for `IExplorerCommand2'};
    *((_QWORD *)v4 + 10) = &CExplorerCommandOverCommandStoreVerbList::`vftable';
    *(GUID *)(v4 + 28) = CLSID_ExplorerCommandOverCommandStoreVerbList;
    *(_QWORD *)(v4 + 44) = 0LL;
    *((_QWORD *)v4 + 7) = 0LL;
    *((_QWORD *)v4 + 8) = 0LL;
    *((_QWORD *)v4 + 9) = 0LL;
    *((_QWORD *)v4 + 11) = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 8LL))(v5);
    v6 = (**(__int64 (__fastcall ***)(char *, __int64, _QWORD *))v5)(v5, a1, a2);
    (*(void (__fastcall **)(char *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
