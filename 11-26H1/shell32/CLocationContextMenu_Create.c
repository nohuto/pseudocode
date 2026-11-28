/*
 * XREFs of CLocationContextMenu_Create @ 0x18052AFC4
 * Callers:
 *     ?_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x180525A24 (-_HandleContextMenu@CLocationFolderUI@@AEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPE.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CContextMenuExtensionImpl@@QEAA@XZ @ 0x1802DB488 (--0CContextMenuExtensionImpl@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLocationContextMenu_Create(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  unsigned int v7; // edi
  CContextMenuExtensionImpl *v8; // rax
  CContextMenuExtensionImpl *v9; // rbx

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = (CContextMenuExtensionImpl *)operator new(0x48uLL);
  v9 = v8;
  if ( v8 )
  {
    CContextMenuExtensionImpl::CContextMenuExtensionImpl(v8);
    *((_QWORD *)v9 + 7) = a1;
    *((_QWORD *)v9 + 1) = &CLocationContextMenu::`vftable'{for `IShellExtInit'};
    *(_QWORD *)v9 = &CLocationContextMenu::`vftable'{for `IContextMenu3'};
    *((_QWORD *)v9 + 2) = &CLocationContextMenu::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v9 + 8) = a2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 8LL))(a1);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v9 + 8) + 8LL))(*((_QWORD *)v9 + 8));
    v7 = (**(__int64 (__fastcall ***)(CContextMenuExtensionImpl *, GUID *, _QWORD *))v9)(
           v9,
           &GUID_000214e4_0000_0000_c000_000000000046,
           a4);
    (*(void (__fastcall **)(CContextMenuExtensionImpl *))(*(_QWORD *)v9 + 16LL))(v9);
  }
  return v7;
}
