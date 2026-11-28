/*
 * XREFs of ?GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1803ED74C
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z @ 0x1803EDB60 (-OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z.c)
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z @ 0x1803EE490 (-s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CExplorerBrowserHost::GetExplorerBrowser(
        CExplorerBrowserHost *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *, void **); // rdi

  *a3 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 39);
  if ( v3 )
    return (**v3)(*((_QWORD *)this + 39), a2, a3);
  else
    return 2147500037LL;
}
