/*
 * XREFs of ?_GetOrFilterName@CFilterControl@@AEAAJPEAV?$CDPA@UIFilterCondition@@V?$CTContainer_PolicyUnOwned@UIFilterCondition@@@@@@PEAPEAG@Z
 * Callers:
 *     ?_GetFilterForCheckedItems@CFilterControl@@AEAAJPEAPEAUIFilterCondition@@@Z
 * Callees:
 *     ?_GetAggregateFilterName@@YAJPEAPEAGI0@Z
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     DPA_GetPtr
 */

__int64 __fastcall CFilterControl::_GetOrFilterName(unsigned __int64 a1, HDPA *a2, unsigned __int16 **a3)
{
  unsigned int v5; // edi
  unsigned __int16 **v6; // rsi
  void *v7; // rcx
  int AggregateFilterName; // ebx
  int v9; // eax
  __int64 v10; // rbp
  PVOID Ptr; // rax
  int v12; // eax
  __int64 v13; // rbp
  unsigned __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  void *v16; // [rsp+58h] [rbp+10h] BYREF

  v15 = a1;
  *a3 = 0LL;
  if ( *a2 && (v5 = *(_DWORD *)*a2) != 0 )
  {
    v6 = 0LL;
    v16 = 0LL;
    v15 = 0LL;
    AggregateFilterName = ULongLongMult(v5, 8uLL, &v15);
    if ( AggregateFilterName >= 0 )
    {
      v9 = CTLocalAllocPolicy::Alloc(v7, 64, v15, &v16);
      v6 = (unsigned __int16 **)v16;
      AggregateFilterName = v9;
    }
    if ( AggregateFilterName >= 0 )
    {
      v10 = 0LL;
      while ( (unsigned int)v10 < v5 )
      {
        Ptr = DPA_GetPtr(*a2, (unsigned int)v10);
        v12 = (*(__int64 (__fastcall **)(PVOID, _QWORD, unsigned __int16 **))(*(_QWORD *)Ptr + 64LL))(
                Ptr,
                0LL,
                &v6[v10]);
        v10 = (unsigned int)(v10 + 1);
        AggregateFilterName = v12;
        if ( v12 < 0 )
        {
          goto LABEL_11;
        }
      }
      AggregateFilterName = _GetAggregateFilterName(v6, v5, a3);
LABEL_11:
      v13 = 0LL;
      do
      {
        CoTaskMemFree(v6[v13]);
        v13 = (unsigned int)(v13 + 1);
      }
      while ( (unsigned int)v13 < v5 );
      LocalFree(v6);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)AggregateFilterName;
}
