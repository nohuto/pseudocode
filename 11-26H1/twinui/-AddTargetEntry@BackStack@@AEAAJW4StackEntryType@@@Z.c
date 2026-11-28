/*
 * XREFs of ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x180316B14
 * Callers:
 *     ?HandleTargetChanged@BackStack@@QEAAJPEAUIUnknown@@W4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18009A628 (-HandleTargetChanged@BackStack@@QEAAJPEAUIUnknown@@W4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationVi.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAt@?$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UStackEntry@@@@V?$CSimpleArrayStandardCompareHelper@UStackEntry@@@@V?$CSimpleArrayStandardMergeHelper@UStackEntry@@@@@@QEAAJ_K@Z @ 0x1800FBC40 (-RemoveAt@-$CTSimpleArray@UStackEntry@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UStackEntry@@@@V-$CSimple.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardCompareHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@V?$CSimpleArrayStandardMergeHelper@USHELL_VIEW_CACHE_ENTRY@CPickerController@@@@@@QEAAJ_K0@Z @ 0x1802B2F34 (-_EnsureCapacity@-$CTSimpleArray@USHELL_VIEW_CACHE_ENTRY@CPickerController@@$0PPPPPPPO@V-$CTPoli.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x1803145E8 (--1StackEntry@@QEAA@XZ.c)
 *     ??0StackEntry@@QEAA@AEBU0@@Z @ 0x1803168FC (--0StackEntry@@QEAA@AEBU0@@Z.c)
 */

__int64 __fastcall BackStack::AddTargetEntry(_QWORD *a1)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v3; // rcx
  __int64 v4; // rdx
  char v5; // di
  unsigned __int64 v6; // r8
  int v7; // eax
  unsigned int v8; // edi
  __int64 v10; // rdx
  int v11; // eax
  __int64 v12; // rax
  StackEntry *v13; // rcx
  int v14[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v15; // [rsp+28h] [rbp-20h]
  __int64 v16; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( a1[1] )
  {
    v2 = 0LL;
    *(_QWORD *)v14 = 0LL;
    v3 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v4 = 0LL;
    v5 = 1;
    while ( v3 < a1[1] )
    {
      if ( !*(_DWORD *)(v4 + *a1 + 8) )
      {
        v2 = v3;
        goto LABEL_8;
      }
      ++v3;
      v4 += 24LL;
    }
    v5 = 0;
LABEL_8:
    StackEntry::~StackEntry((StackEntry *)v14);
    if ( !v5 )
      goto LABEL_13;
    v7 = CTSimpleArray<StackEntry,4294967294,CTPolicyCoTaskMem<StackEntry>,CSimpleArrayStandardCompareHelper<StackEntry>,CSimpleArrayStandardMergeHelper<StackEntry>>::RemoveAt(
           a1,
           v2);
    v8 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x150,
        (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
        (const char *)(unsigned int)v7);
      return v8;
    }
    if ( a1[1] )
    {
LABEL_13:
      v10 = a1[1];
      *(_QWORD *)v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      if ( v10 == a1[3]
        && (v11 = CTSimpleArray<CPickerController::SHELL_VIEW_CACHE_ENTRY,4294967294,CTPolicyCoTaskMem<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardCompareHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>,CSimpleArrayStandardMergeHelper<CPickerController::SHELL_VIEW_CACHE_ENTRY>>::_EnsureCapacity(
                    a1,
                    v10 + 1,
                    v6),
            v8 = v11,
            v11 < 0) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x156,
          (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
          (const char *)(unsigned int)v11);
      }
      else
      {
        v12 = a1[1] + 1LL;
        a1[1] = v12;
        v13 = (StackEntry *)(*a1 + 8 * (3 * v12 - 3));
        if ( v13 )
          StackEntry::StackEntry(v13, (const struct StackEntry *)v14);
        v8 = 0;
      }
      StackEntry::~StackEntry((StackEntry *)v14);
      return v8;
    }
  }
  return 0LL;
}
