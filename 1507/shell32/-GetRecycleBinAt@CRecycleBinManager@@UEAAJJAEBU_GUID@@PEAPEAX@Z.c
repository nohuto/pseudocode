/*
 * XREFs of ?GetRecycleBinAt@CRecycleBinManager@@UEAAJJAEBU_GUID@@PEAPEAX@Z @ 0x180349670
 * Callers:
 *     <none>
 * Callees:
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ @ 0x180130ADC (-_InitializeAllBins@CRecycleBinManager@@AEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinManager::GetRecycleBinAt(HDPA *this, int a2, const struct _GUID *a3, void **a4)
{
  int v4; // ebx
  INT_PTR v5; // rsi
  __int64 result; // rax
  int *v10; // rax
  __int64 (__fastcall ***Ptr)(PVOID, const struct _GUID *, void **); // rdi

  v4 = 0;
  v5 = a2;
  *a4 = 0LL;
  result = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  if ( (int)result >= 0 )
  {
    v10 = (int *)this[8];
    if ( v10 )
      v4 = *v10;
    if ( (int)v5 >= v4 )
    {
      return 2147942487LL;
    }
    else
    {
      Ptr = (__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))g_pfn_DPA_GetPtr(this[8], v5);
      return (**Ptr)(Ptr, a3, a4);
    }
  }
  return result;
}
