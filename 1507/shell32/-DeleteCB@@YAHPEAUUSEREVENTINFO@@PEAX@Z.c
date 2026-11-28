/*
 * XREFs of ?DeleteCB@@YAHPEAUUSEREVENTINFO@@PEAX@Z @ 0x18038F900
 * Callers:
 *     ?KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z @ 0x18038FA70 (-KillUserEventTimer@CUserEventTimer@@UEAAJPEAUHWND__@@K@Z.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall DeleteCB(_QWORD *p, void *pData)
{
  IUnknown *v3; // rdi

  if ( *p )
    v3 = 0LL;
  else
    v3 = (IUnknown *)p[3];
  if ( v3 )
  {
    IUnknown_SetSite(v3, 0LL);
    ((void (__fastcall *)(IUnknown *))v3->lpVtbl->Release)(v3);
  }
  CZeroInitNew::operator delete(p);
  return 1LL;
}
