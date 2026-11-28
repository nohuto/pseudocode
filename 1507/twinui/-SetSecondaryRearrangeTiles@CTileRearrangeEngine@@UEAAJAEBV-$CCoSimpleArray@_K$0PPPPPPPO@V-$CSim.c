/*
 * XREFs of ?SetSecondaryRearrangeTiles@CTileRearrangeEngine@@UEAAJAEBV?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@@Z @ 0x1802F7600
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18012739C (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 */

__int64 __fastcall CTileRearrangeEngine::SetSecondaryRearrangeTiles(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rbx
  void *v4; // r8
  unsigned __int64 v5; // rdi
  int v6; // r8d
  __int64 v7; // rdx
  int v8; // ebp
  _DWORD *v9; // rdx

  v2 = (_QWORD *)(a1 + 496);
  CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll(a1 + 496);
  v5 = 0LL;
  v6 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
         (__int64)v2,
         a2[1],
         v4);
  while ( v5 < a2[1] )
  {
    if ( v6 < 0 )
      break;
    v6 = 0;
    v7 = v2[1];
    v8 = *(_DWORD *)(*a2 + 8 * v5);
    if ( v7 == v2[3] )
    {
      v6 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
             (__int64)v2,
             v7 + 1,
             0LL);
      if ( v6 < 0 )
        continue;
    }
    v9 = (_DWORD *)(*v2 + 4 * v2[1]++);
    if ( v9 )
      *v9 = v8;
    ++v5;
  }
  return (unsigned int)v6;
}
