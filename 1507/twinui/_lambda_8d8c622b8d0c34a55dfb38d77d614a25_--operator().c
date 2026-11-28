/*
 * XREFs of _lambda_8d8c622b8d0c34a55dfb38d77d614a25_::operator() @ 0x1801489CC
 * Callers:
 *     ??$s_EnumAdaptor@V_lambda_8d8c622b8d0c34a55dfb38d77d614a25_@@@?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAHPEBV_lambda_8d8c622b8d0c34a55dfb38d77d614a25_@@AEBIAEAPEAVElement@DirectUI@@@Z @ 0x1802CC63C (--$s_EnumAdaptor@V_lambda_8d8c622b8d0c34a55dfb38d77d614a25_@@@-$CSimpleHashTable@IPEAVElement@Di.c)
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x1801273D0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_8d8c622b8d0c34a55dfb38d77d614a25_::operator()(
        __int64 *a1,
        unsigned int a2,
        DirectUI::Element *a3)
{
  void *v6; // r8
  _QWORD *v7; // rbx
  __int64 v8; // rdx
  unsigned int *v9; // rdx

  if ( !(*(unsigned __int8 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(*a1 + 248) + 176LL))(
          *(_QWORD *)(*a1 + 248),
          a2) )
  {
    v7 = (_QWORD *)a1[1];
    v8 = v7[1];
    if ( v8 != v7[3]
      || (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                a1[1],
                v8 + 1,
                v6) >= 0 )
    {
      v9 = (unsigned int *)(*v7 + 4 * v7[1]++);
      if ( v9 )
        *v9 = a2;
    }
    if ( a3 )
      DirectUI::Element::Destroy(a3, 1);
  }
  return 1LL;
}
