/*
 * XREFs of ?GetState@CMenuBand@@UEAAJPEAUtagSMDATA@@@Z @ 0x18053A440
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMenuBand::GetState(CMenuBand *this, struct tagSMDATA *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 15);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, __int64, struct tagSMDATA *))(*(_QWORD *)v2 + 104LL))(
             *((_QWORD *)this + 15),
             0xFFFFFFFFLL,
             a2);
  else
    return 2147500037LL;
}
