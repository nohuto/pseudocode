/*
 * XREFs of ?OnGetItemCategory@CWeekCategorizer@@MEAAJPEAUICategorizableItem@@PEAUIShellFolder2@@PEAUtagPROPVARIANT@@@Z @ 0x180223040
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CWeekCategorizer::OnGetItemCategory(
        CWeekCategorizer *this,
        struct ICategorizableItem *a2,
        struct IShellFolder2 *a3,
        struct tagPROPVARIANT *a4)
{
  return (*(__int64 (__fastcall **)(struct ICategorizableItem *, char *, struct tagPROPVARIANT *))(*(_QWORD *)a2 + 24LL))(
           a2,
           (char *)this + 24,
           a4);
}
