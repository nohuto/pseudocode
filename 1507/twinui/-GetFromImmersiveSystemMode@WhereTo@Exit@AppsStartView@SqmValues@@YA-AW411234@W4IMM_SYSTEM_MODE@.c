/*
 * XREFs of ?GetFromImmersiveSystemMode@WhereTo@Exit@AppsStartView@SqmValues@@YA?AW411234@W4IMM_SYSTEM_MODE@@@Z @ 0x18057AE24
 * Callers:
 *     ?_UpdateStartViewStateOnScenarioStarting@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x180296A98 (-_UpdateStartViewStateOnScenarioStarting@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARI.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall SqmValues::AppsStartView::Exit::WhereTo::GetFromImmersiveSystemMode(int a1)
{
  __int64 result; // rax

  result = 0LL;
  if ( !a1 )
    return 1LL;
  if ( a1 != 1 )
    return 0xFFFFFFFFLL;
  return result;
}
