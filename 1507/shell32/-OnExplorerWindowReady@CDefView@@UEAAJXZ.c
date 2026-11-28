/*
 * XREFs of ?OnExplorerWindowReady@CDefView@@UEAAJXZ @ 0x180081DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800862DC (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::OnExplorerWindowReady(CDefView *this)
{
  __int64 v2; // rdi

  CDefView::_FireEvent((CDefView *)((char *)this - 248), 221, 0LL);
  v2 = *((_QWORD *)this + 120);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 384LL))(v2);
  return 0LL;
}
