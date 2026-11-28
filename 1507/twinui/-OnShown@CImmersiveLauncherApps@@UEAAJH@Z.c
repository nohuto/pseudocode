/*
 * XREFs of ?OnShown@CImmersiveLauncherApps@@UEAAJH@Z @ 0x1802909A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z @ 0x180292C18 (-_EnableTypeToSearchHook@CImmersiveLauncherApps@@AEAAX_N@Z.c)
 *     ?OnShown@CImmersiveLauncherAppsProxy@@QEAAXXZ @ 0x18029F5A4 (-OnShown@CImmersiveLauncherAppsProxy@@QEAAXXZ.c)
 */

__int64 __fastcall CImmersiveLauncherApps::OnShown(CImmersiveLauncherApps *this)
{
  unsigned int v1; // ebx
  CImmersiveLauncherAppsProxy *v3; // rcx

  v1 = 0;
  if ( !*((_BYTE *)this + 673) )
  {
    v3 = (CImmersiveLauncherAppsProxy *)*((_QWORD *)this + 83);
    if ( v3 )
    {
      CImmersiveLauncherAppsProxy::OnShown(v3);
      *((_BYTE *)this + 712) = 1;
    }
    else
    {
      v1 = -2147467259;
    }
  }
  CImmersiveLauncherApps::_EnableTypeToSearchHook((CImmersiveLauncherApps *)((char *)this - 136), 1);
  return v1;
}
