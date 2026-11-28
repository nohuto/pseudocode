/*
 * XREFs of CDrivesDropTarget_Create @ 0x1801BC29C
 * Callers:
 *     SHELL32_CDrivesDropTarget_Create @ 0x1801BC290 (SHELL32_CDrivesDropTarget_Create.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CIDLDropTarget@@QEAA@PEAUHWND__@@@Z @ 0x1801BC33C (--0CIDLDropTarget@@QEAA@PEAUHWND__@@@Z.c)
 *     ?_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1802357A0 (-_Init@CIDLDropTarget@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDrivesDropTarget_Create(HWND a1, struct _ITEMIDLIST_ABSOLUTE *a2, _QWORD *a3)
{
  CIDLDropTarget *v6; // rax
  CIDLDropTarget *v7; // rbx
  int v8; // edi

  *a3 = 0LL;
  v6 = (CIDLDropTarget *)operator new(0x50uLL);
  v7 = v6;
  if ( v6 )
  {
    CIDLDropTarget::CIDLDropTarget(v6, a1);
    *(_QWORD *)v7 = &CDrivesDropTarget::`vftable'{for `IDropTarget'};
    *((_QWORD *)v7 + 1) = &CIDLDropTarget::`vftable'{for `CObjectWithSite'};
    v8 = CIDLDropTarget::_Init(v7, a2);
    if ( v8 >= 0 )
      v8 = (**(__int64 (__fastcall ***)(CIDLDropTarget *, GUID *, _QWORD *))v7)(
             v7,
             &GUID_00000122_0000_0000_c000_000000000046,
             a3);
    (*(void (__fastcall **)(CIDLDropTarget *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
