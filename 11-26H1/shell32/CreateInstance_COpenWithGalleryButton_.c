/*
 * XREFs of CreateInstance_COpenWithGalleryButton_ @ 0x1802FB250
 * Callers:
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1801A7C14 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COpenCommand@@QEAA@XZ @ 0x1802FDAD0 (--0COpenCommand@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreateInstance_COpenWithGalleryButton_(__int64 a1, _QWORD *a2)
{
  COpenCommand *v3; // rax
  COpenCommand *v4; // rbx
  unsigned int v5; // ebx
  COpenCommand *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = (COpenCommand *)a1;
  *a2 = 0LL;
  v3 = (COpenCommand *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  v7 = v3;
  if ( v3 )
  {
    COpenCommand::COpenCommand(v3);
    *(_QWORD *)v4 = &COpenWithGalleryButton::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v4 + 2) = &COpenWithGalleryButton::`vftable'{for `IExplorerCommand'};
    *((_QWORD *)v4 + 3) = &COpenCommand::`vftable'{for `IExplorerCommandWithPackageFullName'};
    v7 = v4;
    ((void (__fastcall *)(COpenCommand *))*(&COpenWithGalleryButton::`vftable'{for `CObjectWithSite'} + 1))(v4);
  }
  else
  {
    v4 = 0LL;
    v7 = 0LL;
  }
  if ( v4 )
    v5 = (**(__int64 (__fastcall ***)(COpenCommand *, GUID *, _QWORD *))v4)(
           v4,
           &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
           a2);
  else
    v5 = -2147024882;
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v7);
  return v5;
}
