/*
 * XREFs of CCommandStoreShimOverCommandFolderWithAllSupportedProtocols_CreateInstance @ 0x1802DD270
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CCommandStoreShimOverCommandFolder@@QEAA@AEBU_GUID@@@Z @ 0x1802DB438 (--0CCommandStoreShimOverCommandFolder@@QEAA@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall CCommandStoreShimOverCommandFolderWithAllSupportedProtocols_CreateInstance(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  CCommandStoreShimOverCommandFolder *v5; // rax
  CCommandStoreShimOverCommandFolder *v6; // rdi
  unsigned int v7; // esi

  *a3 = 0LL;
  v5 = (CCommandStoreShimOverCommandFolder *)operator new(
                                               (DirectUI *)0x90,
                                               (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CCommandStoreShimOverCommandFolder::CCommandStoreShimOverCommandFolder(
           v5,
           &CLSID_CommandStoreShimOverCommandFolderWithAllSupportedProtocols);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v7 = (**(__int64 (__fastcall ***)(CCommandStoreShimOverCommandFolder *, __int64, _QWORD *))v6)(v6, a2, a3);
    (*(void (__fastcall **)(CCommandStoreShimOverCommandFolder *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
