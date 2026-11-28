/*
 * XREFs of ?RemoveObjectAt@CPublishedMessage@@UEAAJI@Z @ 0x18045C840
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CPublishedMessage::RemoveObjectAt(HDPA *this, unsigned int a2)
{
  unsigned int v4; // ebx
  PVOID Ptr; // rdi

  v4 = -2147024809;
  Ptr = g_pfn_DPA_GetPtr(this[7], a2);
  if ( Ptr )
  {
    g_pfn_DPA_DeletePtr(this[7], a2);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    return 0;
  }
  return v4;
}
