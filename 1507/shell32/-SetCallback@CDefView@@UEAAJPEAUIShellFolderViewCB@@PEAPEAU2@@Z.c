/*
 * XREFs of ?SetCallback@CDefView@@UEAAJPEAUIShellFolderViewCB@@PEAPEAU2@@Z @ 0x18027B3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::SetCallback(CDefView *this, struct IShellFolderViewCB *a2, struct IShellFolderViewCB **a3)
{
  char *v3; // rsi

  *a3 = 0LL;
  v3 = (char *)this + 816;
  *a3 = (struct IShellFolderViewCB *)*((_QWORD *)this + 101);
  SafeRelease<IShellItemArray>((__int64 *)this + 102);
  *((_QWORD *)this + 101) = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(struct IShellFolderViewCB *))a2->lpVtbl[1].MessageSFVCB)(a2);
    ((void (__fastcall *)(struct IShellFolderViewCB *, GUID *, char *))a2->lpVtbl->MessageSFVCB)(
      a2,
      &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e,
      v3);
  }
  return 0LL;
}
