/*
 * XREFs of ?GetFromImmersiveLauncherShowMethod@How@Enter@AppsStartView@SqmValues@@YA?AW411234@W4IMMERSIVELAUNCHERSHOWMETHOD@@@Z @ 0x18057ADB8
 * Callers:
 *     ?_UpdateStartViewStateOnScenarioStarting@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x180296A98 (-_UpdateStartViewStateOnScenarioStarting@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SqmValues::AppsStartView::Enter::How::GetFromImmersiveLauncherShowMethod(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  __int64 result; // rax
  int v6; // ecx
  int v7; // ecx
  int v8; // ecx

  if ( a1 <= 7 )
  {
    if ( a1 != 7 )
    {
      v1 = a1 - 1;
      if ( !v1 )
        return 0LL;
      v2 = v1 - 1;
      if ( !v2 )
        return 1LL;
      v3 = v2 - 2;
      if ( !v3 )
        return 3LL;
      v4 = v3 - 1;
      if ( !v4 )
        return 4LL;
      if ( v4 == 1 )
        return 5LL;
    }
    return 0xFFFFFFFFLL;
  }
  result = 8LL;
  v6 = a1 - 8;
  if ( !v6 )
    return 6LL;
  v7 = v6 - 2;
  if ( !v7 )
    return 7LL;
  v8 = v7 - 1;
  if ( v8 )
  {
    if ( v8 != 1 )
      return 0xFFFFFFFFLL;
    return 9LL;
  }
  return result;
}
