/*
 * XREFs of ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x1800352F0
 * Callers:
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x18003524C (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonit.c)
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z @ 0x180493AD0 (-SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z.c)
 * Callees:
 *     ??$DoWorkForEachMonitor@V_lambda_1da4ba3b7380b1b315beaa2e6067a527_@@@ShellPositionerManager@@AEAAJPEAUIObjectArray@@PEAUIImmersiveMonitor@@1V_lambda_1da4ba3b7380b1b315beaa2e6067a527_@@@Z @ 0x180034644 (--$DoWorkForEachMonitor@V_lambda_1da4ba3b7380b1b315beaa2e6067a527_@@@ShellPositionerManager@@AEA.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall ShellPositionerManager::PerformPositionerHandoff(
        __int64 a1,
        CEnumerableObjectCollection *a2,
        void *a3,
        __int64 a4,
        int a5,
        int a6)
{
  __int64 v11; // [rsp+30h] [rbp-28h] BYREF
  int v12; // [rsp+38h] [rbp-20h]
  int v13; // [rsp+3Ch] [rbp-1Ch]
  int v14; // [rsp+68h] [rbp+10h] BYREF

  if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, int *))(*(_QWORD *)a2 + 24LL))(a2, &v14) >= 0 && v14 )
  {
    v12 = a5;
    v13 = a6;
    v11 = a1;
    ShellPositionerManager::DoWorkForEachMonitor<_lambda_1da4ba3b7380b1b315beaa2e6067a527_>(
      a1,
      a2,
      a3,
      a4,
      (__int64)&v11);
  }
  return 0LL;
}
