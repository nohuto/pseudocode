/*
 * XREFs of Create_ContextMenuRenameVerbWithInvokeMask @ 0x180538F20
 * Callers:
 *     ?OnGetUIObjectOf@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180428F50 (-OnGetUIObjectOf@CCommonPlaceFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@.c)
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x180075F94 (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z @ 0x180446884 (--0CContextMenuForwarder@@QEAA@PEAUIUnknown@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall Create_ContextMenuRenameVerbWithInvokeMask(
        struct IUnknown *a1,
        __int64 a2,
        const WCHAR *a3,
        const WCHAR *a4,
        int a5,
        __int64 a6,
        _QWORD *a7)
{
  CContextMenuForwarder *v10; // rax
  CContextMenuForwarder *v11; // rbx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // edi
  __int64 v17; // rdx
  __int64 v18; // rcx

  *a7 = 0LL;
  v10 = (CContextMenuForwarder *)operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    CContextMenuForwarder::CContextMenuForwarder(v10, a1);
    *((_DWORD *)v11 + 34) = 0;
    *(_QWORD *)v11 = &CContextMenuRenameVerb::`vftable'{for `IContextMenu3'};
    *((_QWORD *)v11 + 18) = 0LL;
    *((_QWORD *)v11 + 1) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSite'};
    *((_QWORD *)v11 + 19) = 0LL;
    *((_QWORD *)v11 + 2) = &CContextMenuRenameVerb::`vftable'{for `IShellExtInit'};
    *((_QWORD *)v11 + 3) = &CContextMenuWithoutVerbs::`vftable'{for `IObjectWithSelection'};
    *((_QWORD *)v11 + 4) = &CResultsMenuWrap::`vftable'{for `IDefaultFolderMenuInitialize'};
    *((_QWORD *)v11 + 5) = &CContextMenuRenameVerb::`vftable'{for `IContextMenuForProgInvoke'};
    *((_QWORD *)v11 + 6) = &CContextMenuRenameVerb::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v11 + 20) = 0LL;
    *((_DWORD *)v11 + 42) = 1024;
    v16 = _AllocString<CTCoAllocPolicy>(v13, v12, L"delete", (_QWORD *)v11 + 18);
    if ( v16 >= 0 )
    {
      v16 = _AllocString<CTCoAllocPolicy>(v15, v14, a3, (_QWORD *)v11 + 19);
      if ( v16 >= 0 )
      {
        v16 = _AllocString<CTCoAllocPolicy>(v18, v17, a4, (_QWORD *)v11 + 20);
        if ( v16 >= 0 )
          v16 = (**(__int64 (__fastcall ***)(CContextMenuForwarder *, __int64, _QWORD *))v11)(v11, a6, a7);
      }
    }
    (*(void (__fastcall **)(CContextMenuForwarder *))(*(_QWORD *)v11 + 16LL))(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v16;
}
