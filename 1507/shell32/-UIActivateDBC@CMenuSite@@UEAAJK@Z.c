/*
 * XREFs of ?UIActivateDBC@CMenuSite@@UEAAJK@Z @ 0x180532F30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuSite::UIActivateDBC(CMenuSite *this, int a2)
{
  __int64 v2; // rsi
  unsigned int v3; // edi

  v2 = *((_QWORD *)this + 10);
  v3 = 0;
  if ( v2 )
  {
    LOBYTE(v3) = a2 != 0;
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 40LL))(*((_QWORD *)this + 10), v3);
  }
  return v3;
}
