/*
 * XREFs of ?HandleTargetChanged@BackStack@@QEAAJPEAUIUnknown@@W4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@@Z
 * Callers:
 *     _lambda_883577567a0f696daa07c1141ace49bf_::operator()
 * Callees:
 *     ??1StackEntry@@QEAA@XZ
 *     ?AddTargetEntry@BackStack@@AEAAJW4StackEntryType@@@Z
 *     ?ApplyLayoutOnTargetChangedToLauncher@BackStack@@AEAAJPEAUIUnknown@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     memmove_0
 */

__int64 __fastcall BackStack::HandleTargetChanged(__int64 a1, struct IUnknown *a2, int a3)
{
  int v5; // eax
  unsigned int v6; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a3 == 2
    && (int)BackStack::ApplyLayoutOnTargetChangedToLauncher((BackStack *)a1, a2) < 0
    && *(_QWORD *)(a1 + 8)
    && (v5 = BackStack::AddTargetEntry((_QWORD *)a1), v6 = v5, v5 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      24LL,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backstack.cpp",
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
      {
        memmove_0(*(void **)a1, (const void *)(*(_QWORD *)a1 + 24LL), 24 * (*(_QWORD *)(a1 + 8) - 1LL));
      }
      --*(_QWORD *)(a1 + 8);
    }
    return 0LL;
  }
}
