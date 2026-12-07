/*
 * XREFs of ?GetRecycleBinAt@CRecycleBinManager@@UEAAJJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeAllBins@CRecycleBinManager@@AEAAJXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

__int64 __fastcall CRecycleBinManager::GetRecycleBinAt(struct _DPA **this, int a2, const struct _GUID *a3, void **a4)
{
  INT_PTR v5; // rdi
  __int64 result; // rax
  struct _DPA *v9; // rcx
  int v10; // eax
  __int64 (__fastcall ***Ptr)(PVOID, const struct _GUID *, void **); // rax

  v5 = a2;
  *a4 = 0LL;
  result = CRecycleBinManager::_InitializeAllBins((CRecycleBinManager *)this);
  if ( (int)result >= 0 )
  {
    v9 = this[15];
    if ( v9 )
    {
      v10 = *(_DWORD *)v9;
    }
    else
    {
      v10 = 0;
    }
    if ( (int)v5 >= v10 )
    {
      return 2147942487LL;
    }
    else
    {
      Ptr = (__int64 (__fastcall ***)(PVOID, const struct _GUID *, void **))DPA_GetPtr(v9, v5);
      return (**Ptr)(Ptr, a3, a4);
    }
  }
  return result;
}
