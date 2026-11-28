/*
 * XREFs of ?IsSwitcherVisible@TabletModePositioner@@AEAA_NW4MULTITASKING_VIEW_TYPES@@@Z @ 0x1804C0010
 * Callers:
 *     ?CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_NXZ @ 0x1804BD728 (-CanShowSwitcherOrLauncher@TabletModePositioner@@AEAA_NXZ.c)
 *     ?ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_N@Z @ 0x1804BE630 (-ForegroundViewChanged@TabletModePositioner@@AEAAJPEAUIApplicationView@@_N@Z.c)
 *     ?ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x1804C3644 (-ViewRemoved@TabletModePositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall TabletModePositioner::IsSwitcherVisible(__int64 a1, unsigned int a2)
{
  __int64 v2; // rsi
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v7; // [rsp+38h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 312);
  v7 = 0;
  if ( v2 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)v2 + 24LL))(v2, a2, &v7);
    if ( v4 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x8DE,
        (__int64)"shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
        (const char *)(unsigned int)v4);
  }
  return (a2 & v7) != 0;
}
