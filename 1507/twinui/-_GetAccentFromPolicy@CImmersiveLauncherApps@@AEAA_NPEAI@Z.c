/*
 * XREFs of ?_GetAccentFromPolicy@CImmersiveLauncherApps@@AEAA_NPEAI@Z @ 0x180292D9C
 * Callers:
 *     ?GetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJPEAI@Z @ 0x18028DE30 (-GetCurrentAccentBackground@CImmersiveLauncherApps@@UEAAJPEAI@Z.c)
 * Callees:
 *     ?GetAccentIdAt@CAccentResources@@SAII@Z @ 0x18028DDA0 (-GetAccentIdAt@CAccentResources@@SAII@Z.c)
 */

char __fastcall CImmersiveLauncherApps::_GetAccentFromPolicy(CImmersiveLauncherApps *this, unsigned int *a2)
{
  char v3; // bl
  int v4; // eax

  v3 = 0;
  v4 = SHWindowsPolicy(&POLID_ForceStartBackground);
  if ( v4 )
  {
    *a2 = CAccentResources::GetAccentIdAt(v4 - 1);
    return 1;
  }
  if ( (unsigned int)SHWindowsPolicy(&POLID_NoChangingStartMenuBackground) )
  {
    *a2 = 221;
    return 1;
  }
  return v3;
}
