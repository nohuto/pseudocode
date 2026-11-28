/*
 * XREFs of ?GetAllTilesInRow@CTileLayoutGroup@@QEAAJIPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x18059B7D0
 * Callers:
 *     ?GetAllItemsInRow@CTileLayout@@UEAAJAEBVCTileLayoutData@@PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1805950F0 (-GetAllItemsInRow@CTileLayout@@UEAAJAEBVCTileLayoutData@@PEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSi.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 */

__int64 __fastcall CTileLayoutGroup::GetAllTilesInRow(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v4; // rdi
  int v5; // r8d
  __int64 v6; // rax
  _DWORD **v9; // r9
  int v10; // r10d
  _DWORD **i; // rcx
  _DWORD *v12; // rdx
  __int64 v13; // rdx
  _DWORD *v14; // r14
  _DWORD *v15; // rdx
  unsigned __int64 j; // rdi
  _DWORD *v17; // r14
  __int64 v18; // rdx
  _DWORD *v19; // rdx

  v4 = 0LL;
  v5 = 0;
  v6 = 0LL;
  if ( *(_QWORD *)(a1 + 16) )
  {
    v9 = *(_DWORD ***)(a1 + 8);
    v10 = *(_DWORD *)(a1 + 116);
    for ( i = v9; ; ++i )
    {
      v12 = *i;
      if ( **i != v10 )
      {
        if ( v12[22] == 1 )
          v4 = v6;
        if ( a2 == *v12 )
          break;
      }
      if ( (unsigned __int64)++v6 >= *(_QWORD *)(a1 + 16) )
        return (unsigned int)v5;
    }
    v13 = a3[1];
    v14 = v9[v4];
    if ( v13 != a3[3]
      || (v5 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                 (__int64)a3,
                 v13 + 1,
                 0LL),
          v5 >= 0) )
    {
      v15 = (_DWORD *)(*a3 + 4 * a3[1]++);
      if ( v15 )
        *v15 = *v14;
    }
    for ( j = v4 + 1; v5 >= 0 && j < *(_QWORD *)(a1 + 16); ++j )
    {
      v17 = *(_DWORD **)(*(_QWORD *)(a1 + 8) + 8 * j);
      if ( *v17 != *(_DWORD *)(a1 + 116) )
      {
        if ( v17[22] == 1 )
          return (unsigned int)v5;
        v18 = a3[1];
        v5 = 0;
        if ( v18 != a3[3]
          || (v5 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                     (__int64)a3,
                     v18 + 1,
                     0LL),
              v5 >= 0) )
        {
          v19 = (_DWORD *)(*a3 + 4 * a3[1]++);
          if ( v19 )
            *v19 = *v17;
        }
      }
    }
  }
  return (unsigned int)v5;
}
