/*
 * XREFs of ?_MergeDuplicates@CTypeListCategorizer@@AEAAJPEAV?$CDSA@UtagENUMTYPE_MERGEITEM@@@@W4DUPLICATE_KEEP_ORDER@1@@Z @ 0x180224180
 * Callers:
 *     ?OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ @ 0x180221B30 (-OnCreateStaticCategories@CTypeListCategorizer@@MEAAJXZ.c)
 * Callees:
 *     DSA_Sort @ 0x18004ECF0 (DSA_Sort.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHCombineMultipleFilterConditions @ 0x1805217EC (SHCombineMultipleFilterConditions.c)
 */

__int64 __fastcall CTypeListCategorizer::_MergeDuplicates(__int64 a1, HDSA *a2, int a3)
{
  int v3; // esi
  struct _DSA *v4; // rcx
  HDSA *v5; // r15
  int v6; // r14d
  _QWORD *v7; // r12
  int v8; // ebp
  unsigned int v9; // ebx
  int v10; // r13d
  LPCWSTR *ItemPtr; // rdi
  LPCWSTR *v12; // r15
  int v13; // r8d
  __int64 v14; // rcx
  _QWORD *v15; // r15
  __int64 v16; // r13
  int v18; // [rsp+28h] [rbp-70h]
  int v19; // [rsp+40h] [rbp-58h]
  HLOCAL hMem; // [rsp+58h] [rbp-40h] BYREF
  __int64 v23; // [rsp+60h] [rbp-38h]

  v23 = a1;
  v3 = 0;
  v4 = *a2;
  v5 = a2;
  if ( *a2 )
    v6 = *(_DWORD *)v4;
  else
    v6 = 0;
  if ( v6 )
  {
    if ( v4 )
      g_pfn_DSA_Sort(v4, (PFNDACOMPARE)DSA_SortEnumTypeByName, 0LL);
    hMem = 0LL;
    if ( is_mul_ok(v6, 8uLL) )
    {
      v19 = CTLocalAllocPolicy::Alloc((void *)v6, 64, 8LL * v6, &hMem);
      v3 = v19;
      if ( v19 >= 0 )
      {
        v7 = hMem;
        v8 = 0;
        do
        {
          if ( v8 >= v6 )
            break;
          v9 = 0;
          v10 = v8 + 1;
          ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(*v5, v8);
          if ( v8 + 1 < v6 )
          {
            do
            {
              v12 = (LPCWSTR *)g_pfn_DSA_GetItemPtr(*a2, v10);
              if ( lstrcmpiW(*ItemPtr, *v12) )
                break;
              ++v8;
              if ( !v9 )
              {
                v9 = 1;
                *v7 = ItemPtr[1];
                ItemPtr[1] = 0LL;
              }
              v14 = v9++;
              v7[v14] = v12[1];
              v12[1] = 0LL;
              if ( a3 == 1 && *((_DWORD *)v12 + 4) < *((_DWORD *)ItemPtr + 4)
                || !a3 && *((_DWORD *)v12 + 4) > *((_DWORD *)ItemPtr + 4) )
              {
                ItemPtr = v12;
              }
              ++v10;
            }
            while ( v10 < v6 );
            v3 = v19;
            if ( v9 )
            {
              v19 = SHCombineMultipleFilterConditions(
                      (unsigned int)*ItemPtr,
                      (int)v23 + 24,
                      v13,
                      v9,
                      (__int64)v7,
                      v18,
                      (__int64)(ItemPtr + 1));
              v3 = v19;
              v15 = v7;
              v16 = v9;
              do
              {
                (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v15 + 16LL))(*v15);
                ++v15;
                --v16;
              }
              while ( v16 );
            }
            v5 = a2;
          }
          ++v8;
        }
        while ( v3 >= 0 );
        LocalFree(v7);
        if ( v3 >= 0 && *v5 )
          g_pfn_DSA_Sort(*v5, (PFNDACOMPARE)DSA_SortEnumTypeByOrder, 0LL);
      }
    }
    else
    {
      return (unsigned int)-2147024362;
    }
  }
  return (unsigned int)v3;
}
