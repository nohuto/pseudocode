/*
 * XREFs of ?s_CreateInstance@CLibraryTransferHelper@@SAJPEAUITransferHelper@@AEBU_GUID@@PEAPEAX@Z @ 0x18046764C
 * Callers:
 *     ?_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1800FCC44 (-_OnCreateViewObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEAUHWND__@@AEBU_GUID@@PEAPEAX.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180060F60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@CLibraryTransferHelper@@UEAAKXZ @ 0x180465FE0 (-Release@CLibraryTransferHelper@@UEAAKXZ.c)
 */

__int64 __fastcall CLibraryTransferHelper::s_CreateInstance(
        struct ITransferHelper *a1,
        const struct _GUID *a2,
        void **a3)
{
  unsigned int v6; // esi
  _QWORD *v7; // rax
  void *v8; // rdi

  v6 = -2147024882;
  v7 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v8 = v7;
  if ( v7 )
  {
    *((_DWORD *)v7 + 2) = 1;
    *v7 = &CLibraryTransferHelper::`vftable';
    v7[2] = a1;
    (*(void (__fastcall **)(struct ITransferHelper *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v6 = QISearch(v8, &`CLibraryTransferHelper::QueryInterface'::`2'::qit, a2, a3);
    CLibraryTransferHelper::Release((CLibraryTransferHelper *)v8);
  }
  return v6;
}
