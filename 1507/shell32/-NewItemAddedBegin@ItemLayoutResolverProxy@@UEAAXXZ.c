/*
 * XREFs of ?NewItemAddedBegin@ItemLayoutResolverProxy@@UEAAXXZ @ 0x1805C7D20
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

void __fastcall ItemLayoutResolverProxy::NewItemAddedBegin(ItemLayoutResolverProxy *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 2);
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)(v1 + 16) + 24LL))(v1 + 16);
}
