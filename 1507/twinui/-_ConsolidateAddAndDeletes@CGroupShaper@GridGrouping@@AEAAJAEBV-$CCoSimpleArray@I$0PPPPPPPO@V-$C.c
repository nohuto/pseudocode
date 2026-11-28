/*
 * XREFs of ?_ConsolidateAddAndDeletes@CGroupShaper@GridGrouping@@AEAAJAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAV?$CSet@I@@PEAV3@@Z @ 0x1802BA508
 * Callers:
 *     ?_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z @ 0x1802BB8CC (-_OnItemsAdded@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z.c)
 *     ?_OnItemsDeleting@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z @ 0x1802BBBDC (-_OnItemsDeleting@CGroupShaper@GridGrouping@@AEAAJ_KPEBI@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     ?Remove@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B5CD4 (-Remove@-$CSet@I@@QEAAJAEBI@Z.c)
 */

__int64 __fastcall GridGrouping::CGroupShaper::_ConsolidateAddAndDeletes(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3,
        _QWORD *a4)
{
  int v4; // r10d
  unsigned __int64 i; // rdi
  _DWORD *v9; // rsi
  void *v10; // r8
  __int64 v11; // rdx
  _DWORD *v12; // rdx

  v4 = 0;
  for ( i = 0LL; i < a2[1]; ++i )
  {
    if ( v4 < 0 )
      break;
    v9 = (_DWORD *)(*a2 + 4 * i);
    if ( (int)CSet<unsigned int>::Contains(a3, (__int64)v9) < 0 )
    {
      v11 = a4[1];
      v4 = 0;
      if ( v11 != a4[3]
        || (v4 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                   (__int64)a4,
                   v11 + 1,
                   v10),
            v4 >= 0) )
      {
        v12 = (_DWORD *)(*a4 + 4 * a4[1]++);
        if ( v12 )
          *v12 = *v9;
      }
    }
    else
    {
      v4 = CSet<unsigned int>::Remove(a3, (__int64)v9);
    }
  }
  return (unsigned int)v4;
}
