/*
 * XREFs of ?OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BackTracker::OnApplicationViewChanged(__int64 a1, __int64 a2, int a3)
{
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // rsi
  int v8; // eax
  unsigned int v9; // edi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 432) <= 1u )
  {
    return 2147947423LL;
  }
  if ( (unsigned int)(a3 - 1) < 2 )
  {
    v5 = a1 + 32;
    v6 = *(_QWORD *)(a1 + 40);
    v7 = 24 * v6;
    while ( v6 )
    {
      if ( *(_DWORD *)(*(_QWORD *)v5 + v7 - 16) == 1 )
      {
        if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(*(_QWORD *)v5 + v7 - 24) + 184LL))(
               *(_QWORD *)(*(_QWORD *)v5 + v7 - 24),
               a2) )
        {
          v12 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                  (_QWORD *)v5,
                  v6 - 1);
          if ( v12 < 0 )
          {
            v10 = (unsigned int)v12;
            v11 = 269LL;
LABEL_14:
            wil::details::in1diag3::Return_Hr(
              retaddr,
              v11,
              (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
              (const char *)v10);
            return 0LL;
          }
        }
      }
      --v6;
      v7 -= 24LL;
    }
    *(_BYTE *)(v5 + 32) = 0;
    while ( *(_QWORD *)(v5 + 8) && !*(_DWORD *)(*(_QWORD *)v5 + 8LL) )
    {
      v8 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
             (_QWORD *)v5,
             0LL);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          390LL,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)v8);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          403LL,
          (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)v9);
        v10 = v9;
        v11 = 273LL;
        goto LABEL_14;
      }
    }
  }
  return 0LL;
}
