/*
 * XREFs of ?CanScenarioStop@CImmersiveLauncherApps@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@0PEAHPEAW42@@Z @ 0x18028D990
 * Callers:
 *     <none>
 * Callees:
 *     TemplateEventDescriptor @ 0x18002B604 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x1802930F4 (-_InScenario@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 *     ?_IsAllControlUIReady@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z @ 0x180293BE4 (-_IsAllControlUIReady@CImmersiveLauncherApps@@AEBA_NW4IMMERSIVELAUNCHERSCENARIO@@@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::CanScenarioStop(__int64 a1, unsigned int a2, int a3, int *a4, int *a5)
{
  int v5; // ebp
  int v9; // ebx
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rdi
  __int64 result; // rax
  int v13; // [rsp+20h] [rbp-58h]
  int v14; // [rsp+24h] [rbp-54h]
  int v15; // [rsp+28h] [rbp-50h]

  v5 = -1;
  v9 = 1;
  if ( *(_QWORD *)(a1 + 496) && a3 != 8 )
  {
    switch ( a2 )
    {
      case 1u:
        if ( !a3
          || !(unsigned __int8)CImmersiveLauncherApps::_InScenario(a1 - 144, 11LL)
          || !(unsigned __int8)CImmersiveLauncherApps::_InScenario(a1 - 144, 9LL) )
        {
          goto LABEL_28;
        }
        v9 = 0;
        v5 = 11;
        break;
      case 0xBu:
        if ( !a3 )
        {
          if ( (Microsoft_Windows_Immersive_ShellEnableBits & 2) != 0 )
            TemplateEventDescriptor(Microsoft_Windows_Immersive_ShellHandle, &Launcher_Login_TimedOut);
          *(_DWORD *)(a1 + 629) = 16843009;
          *(_WORD *)(a1 + 633) = 257;
          *(_BYTE *)(a1 + 635) = 1;
        }
        goto LABEL_28;
      case 0xCu:
        v13 = 11;
        v11 = 0LL;
        v14 = 9;
        do
        {
          if ( v11 >= 2 )
            break;
          if ( (unsigned __int8)CImmersiveLauncherApps::_InScenario(a1 - 144, (unsigned int)*(&v13 + v11)) )
          {
            v5 = *(&v13 + v11);
            v9 = 0;
          }
          ++v11;
        }
        while ( v9 );
        break;
      case 0xDu:
        v13 = 11;
        v10 = 0LL;
        v14 = 10;
        v15 = 8;
        do
        {
          if ( v10 >= 3 )
            break;
          if ( (unsigned __int8)CImmersiveLauncherApps::_InScenario(a1 - 144, (unsigned int)*(&v13 + v10)) )
          {
            v5 = *(&v13 + v10);
            v9 = 0;
          }
          ++v10;
        }
        while ( v9 );
        break;
      default:
LABEL_28:
        v9 = (unsigned __int8)CImmersiveLauncherApps::_IsAllControlUIReady(a1 - 144, a2) != 0 ? v9 : 0;
        goto LABEL_29;
    }
    if ( v9 )
      goto LABEL_28;
  }
LABEL_29:
  *a4 = v9;
  result = 0LL;
  *a5 = v5;
  return result;
}
