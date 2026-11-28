/*
 * XREFs of CreateInstance_CColumnListCommand_CSelectGroupByColumnCommand___ @ 0x1801A7508
 * Callers:
 *     CGroupByColumnCommand_CreateInstance @ 0x1801A74E0 (CGroupByColumnCommand_CreateInstance.c)
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ @ 0x18007C24C (--0CObjectWithSite@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CreateInstance_CColumnListCommand_CSelectGroupByColumnCommand___(__int64 a1, _QWORD *a2)
{
  CObjectWithSite *v4; // rax
  CObjectWithSite *v5; // rbx
  __int64 v6; // rcx
  unsigned int v7; // edi

  *a2 = 0LL;
  v4 = (CObjectWithSite *)operator new(0x50uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    CObjectWithSite::CObjectWithSite(v4);
    *(_DWORD *)(v6 + 24) = 0;
    *(GUID *)(v6 + 28) = GUID_NULL;
    *(_QWORD *)(v6 + 44) = 0LL;
    *(_QWORD *)(v6 + 56) = 0LL;
    *(_QWORD *)(v6 + 64) = 0LL;
    *(_QWORD *)(v6 + 72) = 1LL;
    *(_QWORD *)v6 = &CColumnListCommand<CAddColumnCommand>::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)(v6 + 16) = &CColumnListCommand<CSelectGroupByColumnCommand>::`vftable'{for `IExplorerCommand2'};
    if ( v6 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
    v7 = (**(__int64 (__fastcall ***)(CObjectWithSite *, __int64, _QWORD *))v5)(v5, a1, a2);
  else
    v7 = -2147024882;
  if ( v5 )
    (*(void (__fastcall **)(CObjectWithSite *))(*(_QWORD *)v5 + 16LL))(v5);
  return v7;
}
