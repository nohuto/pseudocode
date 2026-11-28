/*
 * XREFs of ?_ClearControlUIReadyAll@CImmersiveLauncherApps@@AEAAXXZ @ 0x180292380
 * Callers:
 *     ??0CImmersiveLauncherApps@@QEAA@XZ @ 0x18028CD40 (--0CImmersiveLauncherApps@@QEAA@XZ.c)
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 * Callees:
 *     ?_ClearControlUIReady@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x180292340 (-_ClearControlUIReady@CImmersiveLauncherApps@@AEAAXW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 */

void __fastcall CImmersiveLauncherApps::_ClearControlUIReadyAll(CImmersiveLauncherApps *this)
{
  unsigned int i; // edx
  int v2; // edx

  for ( i = 0; i < 0xE; i = v2 + 1 )
    CImmersiveLauncherApps::_ClearControlUIReady((__int64)this, i);
}
