/*
 * XREFs of ?Remove@CAutoplayHandlerList@@UEAAJH@Z @ 0x1802D7760
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeletePtr @ 0x1800AC1F0 (DPA_DeletePtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAutoplayHandlerList::Remove(CAutoplayHandlerList *this, int a2)
{
  _DWORD *v2; // rax
  PVOID v3; // rax

  v2 = (_DWORD *)*((_QWORD *)this + 2);
  if ( v2 )
    LODWORD(v2) = *v2;
  if ( a2 < (int)v2 )
  {
    v3 = g_pfn_DPA_DeletePtr(*((HDPA *)this + 2), a2);
    if ( v3 )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return 2147943813LL;
}
