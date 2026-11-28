/*
 * XREFs of ?ShowStartView@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x180289980
 * Callers:
 *     ?OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z @ 0x180110FC0 (-OnShellHookMessage@CImmersiveLauncher@@UEAAJ_K_J@Z.c)
 *     ?_OnFirstHShellTaskMan@CImmersiveLauncher@@AEAAXXZ @ 0x180111028 (-_OnFirstHShellTaskMan@CImmersiveLauncher@@AEAAXXZ.c)
 *     ?OnStartButtonPressed@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z @ 0x180289410 (-OnStartButtonPressed@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHE.c)
 * Callees:
 *     ?DismissPopupMenu@@YA_NI@Z @ 0x180012BB8 (-DismissPopupMenu@@YA_NI@Z.c)
 *     ?PostTaskbarMessage@@YAXI_K_J@Z @ 0x180012C1C (-PostTaskbarMessage@@YAXI_K_J@Z.c)
 *     ?IsStartMenuEnabled@@YA_NXZ @ 0x1800DC6EC (-IsStartMenuEnabled@@YA_NXZ.c)
 *     ?PostShellStartupProgress@@YAX_K@Z @ 0x180280B28 (-PostShellStartupProgress@@YAX_K@Z.c)
 *     ??$LauncherOpened@IIW4Mode@LauncherTelemetry@@@CLauncherTelemetry@@SAX$$QEAI0$$QEAW4Mode@LauncherTelemetry@@@Z @ 0x180288C34 (--$LauncherOpened@IIW4Mode@LauncherTelemetry@@@CLauncherTelemetry@@SAX$$QEAI0$$QEAW4Mode@Launche.c)
 *     ?_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAUITextWithLinguisticAlternatives@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z @ 0x18028AD3C (-_ShowWithOptionalSearchQuery@CImmersiveLauncher@@AEAAJHW4IMMERSIVELAUNCHERSHOWMETHOD@@PEBG1PEAU.c)
 */

__int64 __fastcall CImmersiveLauncher::ShowStartView(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v3; // ebx
  WPARAM v5; // rsi
  __int64 v7; // rdx
  unsigned int v9[4]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+20h] BYREF
  unsigned int v11; // [rsp+88h] [rbp+38h] BYREF

  ++*(_DWORD *)(a1 + 96);
  v3 = 0;
  v5 = a2;
  if ( *(_DWORD *)(a1 + 256) == 4 || IsStartMenuEnabled() )
  {
    if ( (_DWORD)v5 == 1 )
      DismissPopupMenu();
    if ( *(_BYTE *)(a1 + 272) )
    {
      v10 = 3;
      v11 = a3;
      v9[0] = v5;
      CLauncherTelemetry::LauncherOpened<unsigned int,unsigned int,enum LauncherTelemetry::Mode>(v9, &v11, &v10);
      PostShellStartupProgress();
    }
    else if ( IsStartMenuEnabled() )
    {
      v10 = 1;
      v11 = a3;
      v9[0] = v5;
      CLauncherTelemetry::LauncherOpened<unsigned int,unsigned int,enum LauncherTelemetry::Mode>(v9, &v11, &v10);
      PostTaskbarMessage(0x568u, v5, 0LL);
    }
    else
    {
      if ( !*(_BYTE *)(a1 + 216) )
      {
        v10 = 2;
        v11 = a3;
        v9[0] = v5;
        CLauncherTelemetry::LauncherOpened<unsigned int,unsigned int,enum LauncherTelemetry::Mode>(v9, &v11, &v10);
      }
      v3 = CImmersiveLauncher::_ShowWithOptionalSearchQuery(a1 - 16, v7, (unsigned int)v5, 0LL, 0LL, 0LL, a3);
    }
  }
  else
  {
    v3 = -2147023728;
  }
  --*(_DWORD *)(a1 + 96);
  return v3;
}
