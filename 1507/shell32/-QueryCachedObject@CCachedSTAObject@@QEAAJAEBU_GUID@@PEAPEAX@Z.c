/*
 * XREFs of ?QueryCachedObject@CCachedSTAObject@@QEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800C2C2C
 * Callers:
 *     CachedSTAObject_QueryInterface @ 0x18004552C (CachedSTAObject_QueryInterface.c)
 * Callees:
 *     ?QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180034BC0 (-QueryInterface@CRecycleBinManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CThumbnailAdornerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18004B1F0 (-QueryInterface@CThumbnailAdornerFactory@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

HRESULT __fastcall CCachedSTAObject::QueryCachedObject(CCachedSTAObject *this, const struct _GUID *a2, void **a3)
{
  HRESULT (__fastcall ***v3)(CThumbnailAdornerFactory *, const struct _GUID *, void **); // rbx
  HRESULT (__fastcall *v4)(CThumbnailAdornerFactory *, const struct _GUID *, void **); // rdi

  *a3 = 0LL;
  v3 = (HRESULT (__fastcall ***)(CThumbnailAdornerFactory *, const struct _GUID *, void **))*((_QWORD *)this + 4);
  if ( !v3 )
    return 1;
  v4 = **v3;
  if ( v4 == CThumbnailAdornerFactory::QueryInterface )
    return CThumbnailAdornerFactory::QueryInterface(*((CThumbnailAdornerFactory **)this + 4), a2, a3);
  if ( v4 == CRecycleBinManager::QueryInterface )
    return CRecycleBinManager::QueryInterface(*((CRecycleBinManager **)this + 4), a2, a3);
  return v4(*((CThumbnailAdornerFactory **)this + 4), a2, a3);
}
