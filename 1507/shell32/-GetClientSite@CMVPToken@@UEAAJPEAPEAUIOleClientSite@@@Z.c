/*
 * XREFs of ?GetClientSite@CMVPToken@@UEAAJPEAPEAUIOleClientSite@@@Z @ 0x180370300
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMVPToken::GetClientSite(CMVPToken *this, struct IOleClientSite **a2)
{
  __int64 v2; // rdi

  *a2 = (struct IOleClientSite *)*((_QWORD *)this + 7);
  v2 = *((_QWORD *)this + 7);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*((_QWORD *)this + 7));
  return 0LL;
}
