/*
 * XREFs of ?GetPropertySystem@IndividualConflictsDialogHWNDElement@@QEAAJPEAPEAUIPropertySystem@@@Z @ 0x18044FC14
 * Callers:
 *     ?SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShellItem@@1PEAVValue@DirectUI@@@Z @ 0x180452108 (-SetTileContent@IndividualConflictTileElement@@QEAAJPEBUINDIVIDUAL_CONFLICT_FAST_DATA@@PEAUIShel.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall IndividualConflictsDialogHWNDElement::GetPropertySystem(
        IndividualConflictsDialogHWNDElement *this,
        struct IPropertySystem **a2)
{
  void **v2; // rdi
  HRESULT result; // eax

  *a2 = 0LL;
  v2 = (void **)((char *)this + 456);
  if ( *((_QWORD *)this + 57) )
    return (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertySystem **))*v2)(
             *v2,
             &GUID_ca724e8a_c3e6_442b_88a4_6fb0db8035a3,
             a2);
  result = PSGetPropertySystem(&GUID_ca724e8a_c3e6_442b_88a4_6fb0db8035a3, v2);
  if ( result >= 0 )
    return (**(__int64 (__fastcall ***)(void *, GUID *, struct IPropertySystem **))*v2)(
             *v2,
             &GUID_ca724e8a_c3e6_442b_88a4_6fb0db8035a3,
             a2);
  return result;
}
