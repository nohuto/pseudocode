/*
 * XREFs of _lambda_6f2614efe17c6e3909e5ae9f168d36b5_::operator() @ 0x18058095C
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_3188ed9be92178f629f70287fe6040f1_@@@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_3188ed9be92178f629f70287fe6040f1_@@AEBIAEAUCPoint@Geometry@@@Z @ 0x18058069C (--$s_EnumAdaptor@V_lambda_3188ed9be92178f629f70287fe6040f1_@@@-$CSimpleHashTable@IUCPoint@Geomet.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 */

char __fastcall lambda_6f2614efe17c6e3909e5ae9f168d36b5_::operator()(__int64 a1, int a2, void *a3)
{
  _QWORD *v3; // rbx
  LPARAM v6; // rdi
  WPARAM v7; // rbp
  __int64 v8; // rdx
  _DWORD *v9; // r10

  v3 = (_QWORD *)(*(_QWORD *)a1 + 248LL);
  v6 = (unsigned __int16)a3 | (unsigned __int64)(WORD2(a3) << 16);
  v7 = (unsigned __int16)a2;
  v8 = *(_QWORD *)(*(_QWORD *)a1 + 256LL);
  if ( v8 != *(_QWORD *)(*(_QWORD *)a1 + 272LL)
    || (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
              *(_QWORD *)a1 + 248LL,
              v8 + 1,
              a3) >= 0 )
  {
    v9 = (_DWORD *)(*v3 + 4 * v3[1]++);
    if ( v9 )
      *v9 = a2;
  }
  PostMessageW(*(HWND *)(*(_QWORD *)a1 + 176LL), 0x401u, v7, v6);
  return 1;
}
