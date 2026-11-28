/*
 * XREFs of _lambda_a2e22ac0d15e5577bdd45aab4c8c08f1_::operator() @ 0x180582EE0
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_10782df431b85bc61c24f21fd1c21809_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_10782df431b85bc61c24f21fd1c21809_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x180582D04 (--$s_EnumAdaptor@V_lambda_10782df431b85bc61c24f21fd1c21809_@@@-$CSimpleHashTable@IUCPoint@Geomet.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 */

char __fastcall lambda_a2e22ac0d15e5577bdd45aab4c8c08f1_::operator()(__int64 a1, int a2, void *a3)
{
  _QWORD *v3; // rbx
  LPARAM v6; // rdi
  WPARAM v7; // rbp
  __int64 v8; // rdx
  _DWORD *v9; // r10

  v3 = (_QWORD *)(*(_QWORD *)a1 + 136LL);
  v6 = (unsigned __int16)a3 | (unsigned __int64)(WORD2(a3) << 16);
  v7 = (unsigned __int16)a2;
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 144LL);
  if ( v8 != *(_QWORD *)(*(_QWORD *)a1 + 160LL)
    || (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
              *(_QWORD *)a1 + 136LL,
              v8 + 1,
              a3) >= 0 )
  {
    v9 = (_DWORD *)(*v3 + 4 * v3[1]++);
    if ( v9 )
      *v9 = a2;
  }
  PostMessageW(*(HWND *)(*(_QWORD *)a1 + 104LL), 0x401u, v7, v6);
  return 1;
}
