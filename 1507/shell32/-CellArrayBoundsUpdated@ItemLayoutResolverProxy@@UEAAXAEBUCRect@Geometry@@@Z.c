/*
 * XREFs of ?CellArrayBoundsUpdated@ItemLayoutResolverProxy@@UEAAXAEBUCRect@Geometry@@@Z @ 0x1805C6BA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall ItemLayoutResolverProxy::CellArrayBoundsUpdated(
        ItemLayoutResolverProxy *this,
        const struct Geometry::CRect *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 3);
  if ( v2 )
    (*(void (__fastcall **)(__int64, const struct Geometry::CRect *))(*(_QWORD *)(v2 + 8) + 32LL))(v2 + 8, a2);
}
