/*
 * XREFs of ?AccumulatePushScrollOffset@@YAHHHPEA_N@Z @ 0x18028D428
 * Callers:
 *     ?ObservedMouseMove@CImmersiveLauncherApps@@UEAAJUtagPOINT@@G0@Z @ 0x18028F2E0 (-ObservedMouseMove@CImmersiveLauncherApps@@UEAAJUtagPOINT@@G0@Z.c)
 * Callees:
 *     ??$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z @ 0x180120544 (--$GetInteger@H@CLauncherSettings@@QEBAHPEBGH@Z.c)
 */

__int64 __fastcall AccumulatePushScrollOffset(int a1, int a2, bool *a3)
{
  __int64 v6; // rcx
  bool v7; // bp
  bool v8; // r15
  bool v9; // bl
  bool v10; // al
  tagPOINT Point; // [rsp+60h] [rbp+18h] BYREF

  *a3 = 0;
  if ( GetSystemMetrics(80) != 1 )
    return a2 & (unsigned int)-*a3;
  if ( dword_18072E1E4 < 0 )
    dword_18072E1E4 = CLauncherSettings::GetInteger<int>(
                        v6,
                        (const WCHAR *)L"Launcher_PushScroll_CornerExcludeHeight",
                        0x3Cu);
  GetCursorPos(&Point);
  v7 = Point.x == 0;
  v8 = Point.x == GetSystemMetrics(0) - 1;
  v9 = Point.y < dword_18072E1E4;
  v10 = Point.y > GetSystemMetrics(1) - dword_18072E1E4 - 1;
  if ( (v9 || v10) && (v8 || v7) )
    return a2 & (unsigned int)-*a3;
  if ( !v7 )
  {
    if ( v8 )
    {
      *a3 = 1;
      if ( a1 < 0 )
        a1 = 0;
      a2 += a1;
    }
    return a2 & (unsigned int)-*a3;
  }
  *a3 = 1;
  if ( a1 > 0 )
    a1 = 0;
  return (unsigned int)(a1 + a2);
}
