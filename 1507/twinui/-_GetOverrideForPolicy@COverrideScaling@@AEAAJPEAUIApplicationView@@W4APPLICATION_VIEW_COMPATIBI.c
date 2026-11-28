/*
 * XREFs of ?_GetOverrideForPolicy@COverrideScaling@@AEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@PEAI@Z @ 0x180053D30
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180053CD0 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 *     ?ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180053DA0 (-ForceCompatPolicy@COverrideScaling@@UEAAJPEAUHWND__@@PEAUIApplicationView@@W4APPLICATION_VIEW_C.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_GetOverrideForHighScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@PEAI@Z @ 0x1803AD580 (-_GetOverrideForHighScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@PEAI@Z.c)
 */

__int64 __fastcall COverrideScaling::_GetOverrideForPolicy(
        COverrideScaling *a1,
        struct IApplicationView *a2,
        int a3,
        unsigned int *a4)
{
  int v4; // r8d
  int v5; // r8d
  int v6; // r8d
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // r9
  int OverrideForHighScaleFactor; // eax
  unsigned int v12; // eax
  int v13; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *a4 = 100;
  v4 = a3 - 1;
  if ( !v4 )
  {
    v12 = *((_DWORD *)a1 + 35);
    goto LABEL_12;
  }
  v5 = v4 - 1;
  if ( !v5 )
  {
    v12 = *((_DWORD *)a1 + 37);
    goto LABEL_12;
  }
  v6 = v5 - 1;
  if ( !v6 )
  {
    v12 = *((_DWORD *)a1 + 36);
LABEL_12:
    *a4 = v12;
    return 0LL;
  }
  if ( v6 != 1 )
  {
    v7 = -2147024809;
    v8 = 153LL;
    v9 = 2147942487LL;
LABEL_6:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v8,
      (unsigned int)"shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
      (const char *)v9,
      v13);
    return v7;
  }
  OverrideForHighScaleFactor = COverrideScaling::_GetOverrideForHighScaleFactor(a1, a2, a4);
  v7 = OverrideForHighScaleFactor;
  if ( OverrideForHighScaleFactor < 0 )
  {
    v9 = (unsigned int)OverrideForHighScaleFactor;
    v8 = 149LL;
    goto LABEL_6;
  }
  return 0LL;
}
