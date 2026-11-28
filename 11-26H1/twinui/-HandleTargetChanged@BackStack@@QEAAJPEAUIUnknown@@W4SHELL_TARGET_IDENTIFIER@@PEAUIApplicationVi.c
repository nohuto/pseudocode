/*
 * XREFs of ?HandleTargetChanged@BackStack@@QEAAJPEAUIUnknown@@W4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z @ 0x18009A628
 * Callers:
 *     _lambda_883577567a0f696daa07c1141ace49bf_::operator() @ 0x180314690 (_lambda_883577567a0f696daa07c1141ace49bf_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1StackEntry@@QEAA@XZ @ 0x1803145E8 (--1StackEntry@@QEAA@XZ.c)
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z @ 0x180316B14 (-AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z.c)
 *     ?ApplyLayoutOnTargetChangedToLauncher@BackStack@@AEAAJPEAUIUnknown@@@Z @ 0x180316C64 (-ApplyLayoutOnTargetChangedToLauncher@BackStack@@AEAAJPEAUIUnknown@@@Z.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

__int64 __fastcall BackStack::HandleTargetChanged(__int64 a1, struct IUnknown *a2, int a3)
{
  int v5; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 == 2
    && BackStack::ApplyLayoutOnTargetChangedToLauncher((BackStack *)a1, a2) < 0
    && *(_QWORD *)(a1 + 8)
    && (v5 = BackStack::AddTargetEntry(a1), v6 = v5, v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
  else
  {
    *(_BYTE *)(a1 + 32) = 0;
    while ( *(_QWORD *)(a1 + 8) && !*(_DWORD *)(*(_QWORD *)a1 + 8LL) )
    {
      StackEntry::~StackEntry(*(StackEntry **)a1);
      if ( *(_QWORD *)(a1 + 8) != 1LL )
        memmove_0(*(void **)a1, (const void *)(*(_QWORD *)a1 + 24LL), 24 * (*(_QWORD *)(a1 + 8) - 1LL));
      --*(_QWORD *)(a1 + 8);
    }
    return 0LL;
  }
}
