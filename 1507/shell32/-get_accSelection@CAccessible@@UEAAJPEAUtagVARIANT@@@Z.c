/*
 * XREFs of ?get_accSelection@CAccessible@@UEAAJPEAUtagVARIANT@@@Z @ 0x180545CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?get_accFocus@CAccessible@@UEAAJPEAUtagVARIANT@@@Z @ 0x180545210 (-get_accFocus@CAccessible@@UEAAJPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CAccessible::get_accSelection(CAccessible *this, struct tagVARIANT *a2)
{
  __int64 v3; // rdi

  if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 1 )
  {
    v3 = *((_QWORD *)this + 5);
    if ( v3 )
      return (*(__int64 (__fastcall **)(_QWORD, struct tagVARIANT *))(*(_QWORD *)v3 + 152LL))(*((_QWORD *)this + 5), a2);
  }
  else if ( ((*((_DWORD *)this + 32) >> 1) & 7) == 2 )
  {
    return CAccessible::get_accFocus(this, a2);
  }
  return 2147614723LL;
}
