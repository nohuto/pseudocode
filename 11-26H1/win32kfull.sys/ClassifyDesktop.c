/*
 * XREFs of ?ClassifyDesktop@@YA?AW4tagDSR_DESKTOP_TYPE@@PEBUtagDESKTOP@@@Z
 * Callers:
 *     ?ReportDesktopSwitch@@YAXW4tagDSR_DESKTOP_TYPE@@PEBUtagDESKTOP@@@Z
 *     xxxSwitchDesktop
 * Callees:
 *     <none>
 */

__int64 __fastcall ClassifyDesktop(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 UserSessionState; // rax
  unsigned int v15; // ecx

  if ( !a1 )
  {
    return 0LL;
  }
  if ( a1 == *(_QWORD *)(W32GetUserSessionState(a1, a2, a3, a4) + 64104) )
  {
    return 2LL;
  }
  if ( a1 == *(_QWORD *)(W32GetUserSessionState(v7, v6, v8, v9) + 64112) )
  {
    return 3LL;
  }
  UserSessionState = W32GetUserSessionState(v11, v10, v12, v13);
  v15 = 4;
  if ( a1 == *(_QWORD *)(UserSessionState + 63968) )
  {
    return 1;
  }
  return v15;
}
