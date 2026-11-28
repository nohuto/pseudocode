/*
 * XREFs of ?GetTileIDByIndex@CTileCollection@@UEBAJ_K0PEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@@Z @ 0x1802B82A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?_IsOutOfRange@CTileCollection@@AEBA_N_K0@Z @ 0x1802B84F0 (-_IsOutOfRange@CTileCollection@@AEBA_N_K0@Z.c)
 */

__int64 __fastcall CTileCollection::GetTileIDByIndex(
        CTileCollection *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        _QWORD *a4)
{
  unsigned __int64 v5; // rbx
  _DWORD *v7; // r8
  int v9; // edx
  char *v10; // rsi
  __int64 v11; // rax
  __int64 v12; // r14

  v5 = a2;
  if ( CTileCollection::_IsOutOfRange(a1, a2, a3) )
    return 2147942487LL;
  v9 = 0;
  v10 = (char *)v7 + v5;
  while ( v5 < (unsigned __int64)v10 && v9 >= 0 )
  {
    v11 = a4[1];
    v9 = 0;
    v12 = *((_QWORD *)a1 + 5);
    if ( v11 != a4[3]
      || (v9 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                 (__int64)a4,
                 v11 + 1,
                 v7),
          v9 >= 0) )
    {
      v7 = (_DWORD *)(*a4 + 4 * a4[1]++);
      if ( v7 )
        *v7 = *(_DWORD *)(v12 + 4 * v5);
    }
    ++v5;
  }
  return (unsigned int)v9;
}
