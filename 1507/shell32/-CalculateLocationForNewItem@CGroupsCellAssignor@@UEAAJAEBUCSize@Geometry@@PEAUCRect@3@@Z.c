/*
 * XREFs of ?CalculateLocationForNewItem@CGroupsCellAssignor@@UEAAJAEBUCSize@Geometry@@PEAUCRect@3@@Z @ 0x1805D0200
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CGroupsCellAssignor::CalculateLocationForNewItem(
        CGroupsCellAssignor *this,
        const struct Geometry::CSize *a2,
        struct Geometry::CRect *a3)
{
  _QWORD *v6; // rax

  v6 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 40LL))(*((_QWORD *)this + 2));
  return CPortraitTileCellAssignor::_CalculateLocationForNewItem(this, HIDWORD(*v6), a2, a3);
}
