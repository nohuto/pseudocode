/*
 * XREFs of ??$s_EnumAdaptor@V_lambda_7f5addd4b489d4e3e6594ff62b93d90a_@@@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_7f5addd4b489d4e3e6594ff62b93d90a_@@AEBIAEA_N@Z @ 0x1802B3A4C
 * Callers:
 *     ??$Enumerate@I_NV_lambda_64603c800642d1cd0d632e215148fdcb_@@@SimpleHashTableHelpers@@YA_NAEBV?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEBV_lambda_64603c800642d1cd0d632e215148fdcb_@@@Z @ 0x1802B3748 (--$Enumerate@I_NV_lambda_64603c800642d1cd0d632e215148fdcb_@@@SimpleHashTableHelpers@@YA_NAEBV-$C.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_EnumAdaptor<_lambda_7f5addd4b489d4e3e6594ff62b93d90a_>(
        __int64 **a1,
        int *a2,
        void *a3)
{
  unsigned int v3; // ebx
  int v4; // ebp
  __int64 v5; // rsi
  _QWORD *v6; // rdi
  int v7; // eax
  __int64 v8; // rdx
  _DWORD *v9; // r8

  v3 = 0;
  v4 = *a2;
  v5 = **a1;
  v6 = **(_QWORD ***)(v5 + 8);
  v7 = 0;
  v8 = v6[1];
  if ( v8 != v6[3]
    || (v7 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
               **(_QWORD **)(v5 + 8),
               v8 + 1,
               a3),
        v7 >= 0) )
  {
    v9 = (_DWORD *)(*v6 + 4 * v6[1]++);
    if ( v9 )
      *v9 = v4;
  }
  **(_DWORD **)v5 = v7;
  LOBYTE(v3) = **(_DWORD **)v5 >= 0;
  return v3;
}
