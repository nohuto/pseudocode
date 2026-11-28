/*
 * XREFs of ?Unadvise@CExplorerBrowser@@UEAAJK@Z @ 0x1800F4F90
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_SetPtr @ 0x18012C2B0 (DPA_SetPtr.c)
 */

__int64 __fastcall CExplorerBrowser::Unadvise(HDPA *this, int a2)
{
  unsigned int v2; // esi
  int v3; // ebp
  struct _DPA *v5; // rcx
  PVOID Ptr; // rdi

  v2 = 0;
  v3 = a2 - 1;
  if ( a2 && (v5 = this[54]) != 0LL && v3 < *(_DWORD *)v5 )
  {
    Ptr = g_pfn_DPA_GetPtr(v5, (unsigned int)v3);
    g_pfn_DPA_SetPtr(this[54], v3, 0LL);
    (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return v2;
}
