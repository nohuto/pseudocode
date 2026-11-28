/*
 * XREFs of ?GetFromImmersiveLauncherDismissMethod@How@Exit@AppsStartView@SqmValues@@YA?AW411234@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x18057AD6C
 * Callers:
 *     ?_UpdateStartViewStateOnScenarioStarting@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x180296A98 (-_UpdateStartViewStateOnScenarioStarting@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SqmValues::AppsStartView::Exit::How::GetFromImmersiveLauncherDismissMethod(int a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx

  v1 = a1 - 1;
  if ( !v1 )
    return 1LL;
  v2 = v1 - 1;
  if ( !v2 )
    return 2LL;
  v3 = v2 - 1;
  if ( !v3 )
    return 6LL;
  v4 = v3 - 1;
  if ( !v4 )
    return 5LL;
  v5 = v4 - 1;
  if ( !v5 )
    return 7LL;
  if ( v5 == 1 )
    return 8LL;
  return 0xFFFFFFFFLL;
}
