/*
 * XREFs of ?_GetOrFilterName@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PEAPEAG@Z @ 0x1802B50D8
 * Callers:
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z @ 0x1802B4F54 (-_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z @ 0x1802B4A88 (-_GetAggregateFilterName@@YAJPEAPEAGI0@Z.c)
 */

__int64 __fastcall CFilterControl::_GetOrFilterName(void *a1, unsigned int **a2, char **a3)
{
  unsigned int *v4; // rax
  unsigned int v5; // ebp
  int AggregateFilterName; // ebx
  char **v7; // r14
  __int64 v8; // r12
  HDPA *v9; // r15
  PVOID Ptr; // rax
  int v11; // eax
  __int64 v12; // r15
  LPVOID *v13; // rdi
  HLOCAL hMem; // [rsp+20h] [rbp-48h] BYREF
  HDPA *v16; // [rsp+28h] [rbp-40h]

  *a3 = 0LL;
  v4 = *a2;
  v16 = (HDPA *)a2;
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  if ( v5 )
  {
    hMem = 0LL;
    if ( is_mul_ok(v5, 8uLL) )
    {
      AggregateFilterName = CTLocalAllocPolicy::Alloc(a1, 64, 8LL * v5, &hMem);
      if ( AggregateFilterName >= 0 )
      {
        v7 = (char **)hMem;
        v8 = 0LL;
        v9 = v16;
        do
        {
          if ( (unsigned int)v8 >= v5 )
            break;
          Ptr = g_pfn_DPA_GetPtr(*v9, (unsigned int)v8);
          v11 = (*(__int64 (__fastcall **)(PVOID, _QWORD, char **))(*(_QWORD *)Ptr + 64LL))(Ptr, 0LL, &v7[v8]);
          v8 = (unsigned int)(v8 + 1);
          AggregateFilterName = v11;
        }
        while ( v11 >= 0 );
        v12 = v5;
        if ( AggregateFilterName >= 0 )
          AggregateFilterName = _GetAggregateFilterName(v7, v5, a3);
        v13 = (LPVOID *)v7;
        do
        {
          CoTaskMemFree(*v13++);
          --v12;
        }
        while ( v12 );
        LocalFree(v7);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)AggregateFilterName;
}
