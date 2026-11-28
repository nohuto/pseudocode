/*
 * XREFs of ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1800CA990
 * Callers:
 *     ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x1800CAA00 (-PerformDelayedInitialization@BackTracker@@UEAAJXZ.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Reset@BackTracker@@AEAAXW4State@1@@Z @ 0x1800CA828 (-Reset@BackTracker@@AEAAXW4State@1@@Z.c)
 */

__int64 __fastcall BackTracker::TabletModeChanged(__int64 a1, int a2)
{
  bool v2; // zf
  int v3; // edx
  int v4; // eax
  __int64 v5; // rdi
  __int64 v7; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 480) == 1 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x15F,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
  }
  else
  {
    v2 = a2 == 1;
    v3 = 2;
    v4 = !v2 + 2;
    if ( *(_DWORD *)(a1 + 480) == v4 )
      return 0LL;
    *(_DWORD *)(a1 + 480) = v4;
    v5 = a1 - 80;
    if ( v2 )
    {
      if ( *(_DWORD *)(v5 + 560) != 1 )
        goto LABEL_6;
      v7 = 480LL;
    }
    else
    {
      if ( *(_DWORD *)(v5 + 560) != 1 )
      {
        v3 = 3;
LABEL_6:
        BackTracker::Reset(a1 - 80, v3);
        return 0LL;
      }
      v7 = 488LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v7,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x16A,
      (__int64)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)0x8007139FLL);
    BackTracker::Reset(v5, 0);
  }
  return 2147947423LL;
}
