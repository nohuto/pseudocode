/*
 * XREFs of ?ItemRemovedPending@ItemLayoutResolverProxy@@UEAAXAEBU_GUID@@@Z @ 0x1805C7AA0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall ItemLayoutResolverProxy::ItemRemovedPending(ItemLayoutResolverProxy *this, const struct _GUID *a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 3);
  if ( v2 )
    (*(void (__fastcall **)(__int64, const struct _GUID *))(*(_QWORD *)(v2 + 8) + 40LL))(v2 + 8, a2);
}
