/*
 * XREFs of ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z
 * Callers:
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callees:
 *     ??0CObjectWithSite@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_InsertPtr
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CColumnListCommand<CSelectGroupByColumnCommand>::_AppendCommandForColumn(
        __int64 a1,
        __int64 a2,
        HDPA *a3)
{
  CObjectWithSite *v5; // rax
  CObjectWithSite *v6; // rbx
  __int64 v7; // rcx
  unsigned int v8; // edi
  int v9; // esi
  void *v10; // rcx
  void *p; // [rsp+28h] [rbp-40h] BYREF

  p = 0LL;
  v5 = (CObjectWithSite *)operator new(0x70uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    CObjectWithSite::CObjectWithSite(v5);
    *(_DWORD *)(v7 + 24) = 0;
    *(GUID *)(v7 + 28) = GUID_NULL;
    *(_QWORD *)(v7 + 44) = 0LL;
    *(_QWORD *)(v7 + 56) = 0LL;
    *(_QWORD *)(v7 + 64) = 0LL;
    *(_QWORD *)(v7 + 72) = 512LL;
    *(_QWORD *)v7 = &CAddColumnCommand::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)(v7 + 16) = &CSelectColumnCommandBase::`vftable'{for `IExplorerCommand2'};
    *(_OWORD *)(v7 + 80) = *(_OWORD *)a2;
    *(_DWORD *)(v7 + 96) = *(_DWORD *)(a2 + 16);
    *(_DWORD *)(v7 + 104) = 1;
    *(_QWORD *)v7 = &CSelectGroupByColumnCommand::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)(v7 + 16) = &CSelectGroupByColumnCommand::`vftable'{for `IExplorerCommand2'};
    if ( v7 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
    }
  }
  else
  {
    v6 = 0LL;
  }
  v8 = -2147024882;
  if ( v6 )
  {
    v9 = (**(__int64 (__fastcall ***)(CObjectWithSite *, GUID *, void **))v6)(
           v6,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           &p);
  }
  else
  {
    v9 = -2147024882;
  }
  if ( v6 )
  {
    (*(void (__fastcall **)(CObjectWithSite *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( v9 < 0 )
  {
    v8 = v9;
  }
  else if ( DPA_InsertPtr(*a3, 0x7FFFFFFF, p) != -1 )
  {
    v8 = 0;
    v10 = 0LL;
    p = 0LL;
    goto LABEL_13;
  }
  v10 = p;
LABEL_13:
  if ( v10 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v8;
}
