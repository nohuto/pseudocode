/*
 * XREFs of ?_CompactInternal@CRecycleBinManager@@AEAAJXZ @ 0x180349FC8
 * Callers:
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180349EA0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x180130ADC (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinManager::_CompactInternal(struct _DPA **this)
{
  int v2; // r14d
  INT_PTR i; // rbp
  struct _DPA *v4; // rcx
  int v5; // eax
  PVOID Ptr; // rdi

  v2 = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  if ( v2 >= 0 )
  {
    for ( i = 0LL; ; ++i )
    {
      v4 = this[8];
      v5 = v4 ? *(_DWORD *)v4 : 0;
      if ( i >= v5 )
        break;
      Ptr = g_pfn_DPA_GetPtr(v4, i);
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 24LL))(Ptr);
    }
  }
  return (unsigned int)v2;
}
