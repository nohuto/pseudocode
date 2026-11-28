/*
 * XREFs of ?RemoveAll@?$CTSimpleArray@VGridRow@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VGridRow@@@@V?$CSimpleArrayStandardCompareHelper@VGridRow@@@@V?$CSimpleArrayStandardMergeHelper@VGridRow@@@@@@QEAAXXZ @ 0x1800A6CD8
 * Callers:
 *     ??1CSwitchItemGrid@@UEAA@XZ @ 0x1800897D4 (--1CSwitchItemGrid@@UEAA@XZ.c)
 * Callees:
 *     ??_GGridRow@@QEAAPEAXI@Z @ 0x1801BEE44 (--_GGridRow@@QEAAPEAXI@Z.c)
 */

void __fastcall CTSimpleArray<GridRow,4294967294,CTPolicyCoTaskMem<GridRow>,CSimpleArrayStandardCompareHelper<GridRow>,CSimpleArrayStandardMergeHelper<GridRow>>::RemoveAll(
        __int64 a1,
        unsigned int a2)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rsi

  if ( *(_QWORD *)a1 )
  {
    v3 = 0LL;
    if ( *(_QWORD *)(a1 + 8) )
    {
      v4 = 0LL;
      do
      {
        GridRow::`scalar deleting destructor'((GridRow *)(v4 + *(_QWORD *)a1), a2);
        ++v3;
        v4 += 56LL;
      }
      while ( v3 < *(_QWORD *)(a1 + 8) );
    }
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
}
