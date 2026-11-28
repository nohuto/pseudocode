/*
 * XREFs of ?_RecordLastAppsViewSwitch@CImmersiveLauncherApps@@AEAAXPEAUSwitchLauncherAppsViewEvent@@@Z @ 0x1802949F8
 * Callers:
 *     ?OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z @ 0x18028F760 (-OnHostEvent@CImmersiveLauncherApps@@QEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CImmersiveLauncherApps::_RecordLastAppsViewSwitch(
        CImmersiveLauncherApps *this,
        struct SwitchLauncherAppsViewEvent *a2)
{
  int v2; // r8d
  int v3; // eax

  v2 = *((_DWORD *)a2 + 13);
  if ( v2 == -1 )
  {
    *((_DWORD *)this + 366) = -1;
  }
  else if ( v2 )
  {
    switch ( v2 )
    {
      case 1:
        *((_DWORD *)this + 366) = 1;
        break;
      case 2:
        *((_DWORD *)this + 366) = 2;
        break;
      case 3:
        *((_DWORD *)this + 366) = 3;
        break;
      default:
        v3 = 4;
        if ( v2 != 4 )
          v3 = -1;
        *((_DWORD *)this + 366) = v3;
        break;
    }
  }
  else
  {
    *((_DWORD *)this + 366) = 0;
  }
}
