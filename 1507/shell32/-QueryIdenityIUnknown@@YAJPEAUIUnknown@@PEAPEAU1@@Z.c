/*
 * XREFs of ?QueryIdenityIUnknown@@YAJPEAUIUnknown@@PEAPEAU1@@Z @ 0x1805017E8
 * Callers:
 *     SHIsSameObject @ 0x180060F8C (SHIsSameObject.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall QueryIdenityIUnknown(struct IUnknown *a1, struct IUnknown **a2)
{
  return ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IUnknown **))a1->lpVtbl->QueryInterface)(
           a1,
           &GUID_00000000_0000_0000_c000_000000000046,
           a2);
}
