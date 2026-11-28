/*
 * XREFs of ?OnScenarioStopped@CImmersiveLauncher@@UEAAJW4IMMERSIVELAUNCHERSCENARIO@@PEAHI@Z @ 0x180289300
 * Callers:
 *     <none>
 * Callees:
 *     ?PostTaskbarMessage@@YAXI_K_J@Z @ 0x180012C1C (-PostTaskbarMessage@@YAXI_K_J@Z.c)
 *     ?_SetForegroundWindow@CImmersiveLauncher@@AEAAJXZ @ 0x18028AD14 (-_SetForegroundWindow@CImmersiveLauncher@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncher::OnScenarioStopped(__int64 a1, int a2, _DWORD *a3)
{
  int v4; // eax
  unsigned int v5; // edi

  ++*(_DWORD *)(a1 + 24);
  v4 = *(_DWORD *)(a1 + 184);
  if ( v4 == 1 )
  {
    v5 = -2147023728;
  }
  else
  {
    v5 = 0;
    if ( a2 )
    {
      if ( a2 == 4 )
      {
        a3[3] = 1;
        a3[6] = 1;
        a3[7] = 1;
        PostTaskbarMessage(0x591u, 0LL, 0LL);
      }
    }
    else if ( v4 && *(_BYTE *)(a1 + 144) )
    {
      CImmersiveLauncher::_SetForegroundWindow((CImmersiveLauncher *)(a1 - 88));
    }
  }
  --*(_DWORD *)(a1 + 24);
  return v5;
}
