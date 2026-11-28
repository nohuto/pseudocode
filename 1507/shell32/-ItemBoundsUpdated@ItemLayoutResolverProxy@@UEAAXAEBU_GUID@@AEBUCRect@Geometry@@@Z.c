/*
 * XREFs of ?ItemBoundsUpdated@ItemLayoutResolverProxy@@UEAAXAEBU_GUID@@AEBUCRect@Geometry@@@Z @ 0x1805C7890
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall ItemLayoutResolverProxy::ItemBoundsUpdated(
        ItemLayoutResolverProxy *this,
        const struct _GUID *a2,
        const struct Geometry::CRect *a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 3);
  if ( v3 )
    (*(void (__fastcall **)(__int64, const struct _GUID *, const struct Geometry::CRect *))(*(_QWORD *)(v3 + 8) + 24LL))(
      v3 + 8,
      a2,
      a3);
}
