/*
 * XREFs of ?ClearAllChecks@CMultiComplete@@UEAAJXZ @ 0x18045E8F0
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMultiComplete::ClearAllChecks(CMultiComplete *this)
{
  unsigned int v2; // edi
  int *v3; // rax
  int v4; // esi
  int i; // ebp
  _DWORD *ItemPtr; // rax
  __int64 v7; // rsi

  v2 = 1;
  if ( *((_DWORD *)this + 54) )
  {
    v3 = (int *)*((_QWORD *)this + 22);
    if ( v3 )
      v4 = *v3;
    else
      v4 = 0;
    for ( i = 0; i < v4; ItemPtr[4] = 0 )
      ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 22), i++);
    v7 = *((_QWORD *)this + 8);
    if ( v7 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v7 + 64LL))(v7, 1LL);
    return 0;
  }
  return v2;
}
