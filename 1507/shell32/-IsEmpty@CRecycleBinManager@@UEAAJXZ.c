/*
 * XREFs of ?IsEmpty@CRecycleBinManager@@UEAAJXZ @ 0x180130B90
 * Callers:
 *     ?_UpdateRecycleBinIcon@@YAXXZ @ 0x18014AB40 (-_UpdateRecycleBinIcon@@YAXXZ.c)
 *     ?SuspendUpdating@CRecycleBinManager@@UEAAJH@Z @ 0x180349D80 (-SuspendUpdating@CRecycleBinManager@@UEAAJH@Z.c)
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z @ 0x180349EA0 (-_CompactAndPurgeThread@CRecycleBinManager@@CAKPEAX@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x180130ADC (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 *     ?IsEmpty@CRecycleBinBase@@UEAAJXZ @ 0x18014BC70 (-IsEmpty@CRecycleBinBase@@UEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinManager::IsEmpty(HDPA *this)
{
  int v2; // ebx
  INT_PTR i; // rdi
  _DWORD *v4; // rax
  CRecycleBinBase *Ptr; // r14
  __int64 (__fastcall *v6)(CRecycleBinBase *__hidden); // rbp
  int IsEmpty; // eax

  v2 = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  if ( v2 >= 0 )
  {
    v2 = 0;
    for ( i = 0LL; ; ++i )
    {
      v4 = this[8];
      if ( v4 )
        LODWORD(v4) = *v4;
      if ( i >= (int)v4 )
        break;
      Ptr = (CRecycleBinBase *)g_pfn_DPA_GetPtr(this[8], i);
      v6 = *(__int64 (__fastcall **)(CRecycleBinBase *__hidden))(*(_QWORD *)Ptr + 56LL);
      if ( v6 == CRecycleBinBase::IsEmpty )
        IsEmpty = CRecycleBinBase::IsEmpty(Ptr);
      else
        IsEmpty = v6(Ptr);
      if ( IsEmpty == 1 )
        return 1;
    }
  }
  return (unsigned int)v2;
}
