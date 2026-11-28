/*
 * XREFs of ?GetAt@CPublishedMessage@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x18045AED0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPublishedMessage::GetAt(HDPA *this, unsigned int a2, const struct _GUID *a3, void **a4)
{
  unsigned int v6; // ebx
  unsigned int (__fastcall ***Ptr)(PVOID, const struct _GUID *, void **); // rax

  v6 = -2147024809;
  Ptr = (unsigned int (__fastcall ***)(PVOID, const struct _GUID *, void **))g_pfn_DPA_GetPtr(this[7], a2);
  if ( Ptr )
    return (**Ptr)(Ptr, a3, a4);
  return v6;
}
