/*
 * XREFs of CLibraryDropTarget_CreateInstance @ 0x180525608
 * Callers:
 *     SHELL32_CLibraryDropTarget_CreateInstance @ 0x180359C50 (SHELL32_CLibraryDropTarget_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18007BB10 (--2@YAPEAX_K@Z.c)
 *     ??0CIDLDropTarget@@QEAA@PEAUHWND__@@@Z @ 0x1801BC33C (--0CIDLDropTarget@@QEAA@PEAUHWND__@@@Z.c)
 *     ?Release@CAdvancedDlgEventListener@@UEAAKXZ @ 0x1801D3350 (-Release@CAdvancedDlgEventListener@@UEAAKXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CLibraryDropTarget_CreateInstance(HWND a1, __int64 a2, const IID *a3, void **a4)
{
  unsigned int v8; // edi
  CIDLDropTarget *v9; // rax
  CIDLDropTarget *v10; // rbx

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (CIDLDropTarget *)operator new(0x60uLL);
  v10 = v9;
  if ( v9 )
  {
    CIDLDropTarget::CIDLDropTarget(v9, a1);
    *((_QWORD *)v10 + 11) = a2;
    *((_QWORD *)v10 + 1) = &CLibraryDropTarget::`vftable'{for `CObjectWithSite'};
    *(_QWORD *)v10 = &CLibraryDropTarget::`vftable'{for `IDropTarget'};
    *((_QWORD *)v10 + 10) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v8 = QISearch(v10, &stru_1805F5500, a3, a4);
    CAdvancedDlgEventListener::Release(v10);
  }
  return v8;
}
