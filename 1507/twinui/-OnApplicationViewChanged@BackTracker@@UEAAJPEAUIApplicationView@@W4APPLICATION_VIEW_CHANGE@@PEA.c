/*
 * XREFs of ?OnApplicationViewChanged@BackTracker@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180036270
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x18049969C (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 */

__int64 __fastcall BackTracker::OnApplicationViewChanged(__int64 a1, __int64 a2, int a3)
{
  int v3; // r15d
  __int64 v6; // rsi
  __int64 v7; // r14
  bool v8; // zf
  __int64 v9; // r15
  int v10; // eax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  unsigned int v14; // ebx
  int v15; // [rsp+20h] [rbp-18h]
  int v16; // [rsp+20h] [rbp-18h]
  int v17; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 472) <= 1u )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x173,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL,
      v15);
    return 2147947423LL;
  }
  else
  {
    if ( (unsigned int)(a3 - 1) <= 1 )
    {
      v6 = a1 + 32;
      v7 = *(_QWORD *)(a1 + 40);
      v16 = v3;
      if ( v7 )
      {
        v9 = 24 * v7;
        while ( 1 )
        {
          if ( *(_DWORD *)(v9 + *(_QWORD *)v6 - 16) == 1 )
          {
            if ( (*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v9 + *(_QWORD *)v6 - 24) + 168LL))(
                   *(_QWORD *)(v9 + *(_QWORD *)v6 - 24),
                   a2) )
            {
              v10 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                      v6,
                      v7 - 1);
              if ( v10 < 0 )
                break;
            }
          }
          v9 -= 24LL;
          if ( !--v7 )
            goto LABEL_5;
        }
        v11 = (unsigned int)v10;
        v12 = 234LL;
LABEL_20:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)v12,
          (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)v11,
          v16);
      }
      else
      {
LABEL_5:
        v8 = *(_QWORD *)(v6 + 8) == 0LL;
        *(_BYTE *)(v6 + 32) = 0;
        if ( !v8 )
        {
          while ( !*(_DWORD *)(*(_QWORD *)v6 + 8LL) )
          {
            v13 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
                    v6,
                    0LL);
            v14 = v13;
            if ( v13 < 0 )
            {
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x163,
                (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
                (const char *)(unsigned int)v13,
                v16);
              wil::details::in1diag3::Return_HrPreRelease(
                retaddr,
                (void *)0x170,
                (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
                (const char *)v14,
                v17);
              v11 = v14;
              v12 = 238LL;
              goto LABEL_20;
            }
            if ( !*(_QWORD *)(v6 + 8) )
              return 0LL;
          }
        }
      }
    }
    return 0LL;
  }
}
