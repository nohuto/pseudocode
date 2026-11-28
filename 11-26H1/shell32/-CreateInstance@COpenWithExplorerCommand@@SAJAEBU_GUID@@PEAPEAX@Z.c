/*
 * XREFs of ?CreateInstance@COpenWithExplorerCommand@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x1802FED5C
 * Callers:
 *     COpenWithExplorerCommand_CreateInstance @ 0x18030C770 (COpenWithExplorerCommand_CreateInstance.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0COpenCommand@@QEAA@XZ @ 0x1802FDAD0 (--0COpenCommand@@QEAA@XZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall COpenWithExplorerCommand::CreateInstance(const struct _GUID *a1, void **a2)
{
  _OWORD *v4; // rax
  _QWORD *v5; // rbx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( v4 )
  {
    *v4 = 0LL;
    v4[1] = 0LL;
    v4[2] = 0LL;
    COpenCommand::COpenCommand((COpenCommand *)v4);
    v5[2] = &COpenWithExplorerCommand::`vftable'{for `IExplorerCommand'};
    v5[3] = &COpenCommand::`vftable'{for `IExplorerCommandWithPackageFullName'};
    *v5 = &COpenWithExplorerCommand::`vftable'{for `CObjectWithSite'};
    v6 = ((__int64 (__fastcall *)(_QWORD *, const struct _GUID *, void **))COpenWithExplorerCommand::`vftable'{for `CObjectWithSite'})(
           v5,
           a1,
           a2);
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v6;
}
