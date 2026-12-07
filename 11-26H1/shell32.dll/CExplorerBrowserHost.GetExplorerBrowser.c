/*
 * XREFs of ?GetExplorerBrowser@CExplorerBrowserHost@@QEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?OnInitDialog@CManageLibraryDialog@@MEAA_J_K_J@Z
 *     ?s_MessageHookProc@CManageLibraryDialog@@CA_JH_K_J@Z
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CExplorerBrowserHost::GetExplorerBrowser(
        CExplorerBrowserHost *this,
        const struct _GUID *a2,
        void **a3)
{
  __int64 (__fastcall ***v3)(_QWORD, const struct _GUID *); // rcx

  *a3 = 0LL;
  v3 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *))*((_QWORD *)this + 40);
  if ( v3 )
  {
    return (**v3)(v3, a2);
  }
  else
  {
    return 2147500037LL;
  }
}
